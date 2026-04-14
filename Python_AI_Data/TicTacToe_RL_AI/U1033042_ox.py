# -*- coding: utf-8 -*-
import random
"""
OOXX
"""
def showP(s): #s棋盤陣列 跑出棋盤
    for i in range(9):
        if s[i]==-1:
            if i==2 or i==5:
                print("X ")
            else :
                print("X " ,end='')
        if s[i]==0:
            if i==2 or i==5:
                print(". ")
            else :
                print(". " ,end='')
        if s[i]==1:
            if i==2 or i==5:
                print("O ")
            else :
                print("O " ,end='')
def gameOver(s):#判定誰勝利
    countNull=0#紀錄是不是和局
    for i in range(9):
        if s[i]!=0:#三個位置可以表示8種勝利直線
            if i==0:
                if s[i]==s[i+1] and s[i]==s[i+2]:
                    return s[i]
                if s[i]==s[i+3] and s[i]==s[i+6]:
                    return s[i]
            elif i==8:
                if s[i]==s[i-1] and s[i]==s[i-2]:
                    return s[i]
                if s[i]==s[i-3] and s[i]==s[i-6]:
                    return s[i]
            elif i==4:
                if s[i]==s[i-3] and s[i]==s[i+3]:
                    return s[i]
                if s[i]==s[i-1] and s[i]==s[i+1]:
                    return s[i]
                if s[i]==s[i-4] and s[i]==s[i+4]:
                    return s[i]
                if s[i]==s[i-2] and s[i]==s[i+2]:
                    return s[i]
        else:
            countNull+=1
    if countNull==0:
        return 0
    else:
        return 2#遊戲繼續
def cptPlay(win,lose,check,checkRecord,top,who):#判定下棋並記錄資料
    if top==0:#第一次隨機下
       playWhich=random.randint(0,8) 
    elif checkRecord[top] in win.keys():#如果在贏的資料庫裡
        if check[win.get(checkRecord[top])]==0:
            playWhich=win.get(checkRecord[top])
    else:
        nex=True#判定繼續
        loseOut=0#判斷剩下都必輸時還是隨機一個
        while(nex==True):
            playWhich=random.randint(0,8)
            if check[playWhich]==0:
                if loseOut<(9-top):#剩餘格數
                    if playWhich in lose.keys():
                        loseOut+=1
                    else:
                        nex=False
                else:
                    nex=False
    checkRecord[top]=playWhich
    check[playWhich]=who
def dictIn(win,lose,checkRecord,winLose,who):#將紀錄資料丟進判定
    if who==1:#oo
        for i in range(2,9,2):#奇數次為OO 第一次不列入
            if winLose==True:#贏
                if checkRecord[i]!='n' and checkRecord[i+1]!='n':#確認不為0 __contain__確認是否存在
                    if (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==False):
                        win[checkRecord[i]]=checkRecord[i+1]#都不再資料庫可以直接寫入
                    elif (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==True):
                        del lose[checkRecord[i]]#在另一個資料庫互相抵銷
            else:#輸
                if checkRecord[i]!='n' and checkRecord[i+1]!='n':
                    if (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==False):
                        lose[checkRecord[i]]=checkRecord[i+1]
                    elif (win.__contains__(checkRecord[i])==True and lose.__contains__(checkRecord[i])==False):
                        del win[checkRecord[i]]
    elif who==-1:#xx 同上
        for i in range(1,8,2):#偶數次為XX
            if winLose==True:
                if checkRecord[i]!='n' and checkRecord[i+1]!='n':
                    if (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==False):
                        win[checkRecord[i]]=checkRecord[i+1]
                    elif (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==True):
                        del lose[checkRecord[i]]
            else:
                if checkRecord[i]!='n' and checkRecord[i+1]!='n':
                    if (win.__contains__(checkRecord[i])==False and lose.__contains__(checkRecord[i])==False):
                        lose[checkRecord[i]]=checkRecord[i+1]
                    elif (win.__contains__(checkRecord[i])==True and lose.__contains__(checkRecord[i])==False):
                        del win[checkRecord[i]]
                        
#----------main---------------------------------------
#--------------------------------電腦互打
cptAWin={}#先手o 贏的資料庫
cptALose={}#後手o 輸的資料庫
cptBWin={}#先手X 贏的資料庫
cptBLose={}#後手x 輸的資料庫
for runtime in range(100000):
    check=[0,0,0,0,0,0,0,0,0]#每次開始歸0
    checkRecord=['n','n','n','n','n','n','n','n','n']#每次對局紀錄
    boolwinlose=True#告訴函式贏還是輸
    for playing in range(9):
        if gameOver(check)==0:#遊戲結束 平手不存入
            break
        elif gameOver(check)==1:#OO獲勝
            dictIn(cptAWin,cptALose,checkRecord,True,1)#贏存入O
            dictIn(cptBWin,cptBLose,checkRecord,False,-1)#輸存入X
            break
        elif gameOver(check)==-1:#XX獲勝
            dictIn(cptBWin,cptBLose,checkRecord,True,-1)#贏存入X
            dictIn(cptAWin,cptALose,checkRecord,False,1)#輸存入O
            break
        else:
            if(playing%2==0):
                cptPlay(cptAWin,cptALose,check,checkRecord,playing,1)
            else:
                cptPlay(cptBWin,cptBLose,check,checkRecord,playing,-1)
        print("\n")
#--------------------------------玩家打電腦
check=[0,0,0,0,0,0,0,0,0]#每次開始歸0
checkRecord=['n','n','n','n','n','n','n','n','n']
while True:
    choose=int(input("\n1電腦先手\n2電腦後手\n請輸入:"))
    if choose<1 or choose>2:
        print("\n請重新輸入")
    else:
        break
for i in range(10):#如果下到九次第十次偵測輸贏 
    print("\n")
    showP(check)
    if gameOver(check)==0:#遊戲結束 平手不存入
        print("\n雙方平手")
        break
    elif gameOver(check)==1:#OO獲勝
        if choose==1:
            print("\n電腦獲勝")
            break
        else:
            print("\n玩家獲勝")
            break
    elif gameOver(check)==-1:#XX獲勝
        if choose==1:
            print("\n玩家獲勝")
            break
        else:
            print("\n電腦獲勝")
            break
    else:
        if choose==1:
            if i%2==1:#玩家
                while True:#防呆
                    playerPlay=int(input("\n請輸入要下的位置:"))
                    if playerPlay<0 or playerPlay>8:
                        print("\n請重新輸入")
                    elif check[playerPlay]!=0:
                        print("\n請重新輸入")
                    else:
                        break
                checkRecord[i]=playerPlay
                check[playerPlay]=-1
            else:#電腦
                cptPlay(cptAWin,cptALose,check,checkRecord,i,1)
        else:
            if i%2==0:#玩家
                while True:
                    playerPlay=int(input("\n請輸入要下的位址:"))
                    if playerPlay<0 or playerPlay>8:
                        print("\n請重新輸入")
                    elif check[playerPlay]!=0:
                        print("\n請重新輸入")
                    else:
                        break
                checkRecord[i]=playerPlay
                check[playerPlay]=1
            else:#電腦
                cptPlay(cptBWin,cptBLose,check,checkRecord,i,-1)
    
    

            