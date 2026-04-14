# -*- coding: utf-8 -*-

import get as g
commentList=[]
TRList=[]

#pubg
TempList=g.getComment('578080',True,100)
for i in range(len(TempList)):
    TRList.append('T')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
TempList=g.getComment('578080',False,100)
for i in range(len(TempList)):
    TRList.append('F')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
data={'評論':commentList,'正負面':TRList}
steam=g.pd.DataFrame(data)
print(steam)
#steam.to_csv('./pubg.csv')

'''
#csgo
TempList=g.getComment('730',True,2500)
for i in range(len(TempList)):
    TRList.append('T')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
TempList=g.getComment('730',False,2500)
for i in range(len(TempList)):
    TRList.append('F')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
TempList=g.getComment('271590',True,2500)
#gtaV
for i in range(len(TempList)):
    TRList.append('T')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
TempList=g.getComment('271590',False,2500)
for i in range(len(TempList)):
    TRList.append('F')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
#pubg
TempList=g.getComment('578080',True,2500)
for i in range(len(TempList)):
    TRList.append('T')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
TempList=g.getComment('578080',False,2500)
for i in range(len(TempList)):
    TRList.append('F')
    TempList[i] =TempList[i].replace("\n", ",").replace("\t", "")
commentList.extend([i for i in TempList[:len(TempList)]])
data={'評論':commentList,'正負面':TRList}
steam=g.pd.DataFrame(data)
print(steam)
#steam.to_csv('./csgtapubg15000.csv')'''
