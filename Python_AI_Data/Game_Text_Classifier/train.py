# -*- coding: utf-8 -*-
import get as g

classifier=g.LogisticRegression()#創建邏輯回歸分類器
data=[]
temp=[]
data2=[]
temp2=[]
data=g.readdata('./pubg20000.csv')
X_train,X_test,Y_train,Y_test=g.train_test_split(data[0],data[1],test_size=0.2,random_state=0)

data2=g.readdata('./csgtapubg15000.csv')
x_train,x_test,y_train,y_test=g.train_test_split(data2[0],data2[1],test_size=0.2,random_state=0)
temp=g.traindata(X_train,X_test,Y_train,Y_test,classifier)

print("================================")
print("PUBG資料集切割五分之一後的正確率:%0.3f"%temp[0])
vocab_size = len(data[2].vocabulary_)
print("編碼用字典大小:",vocab_size)
#vocab = list(data[2].vocabulary_.keys())
#所有詞彙print("顯示所有詞彙:",vocab)
print("================================")
score=temp[1].score(data[0],data[1])
print("將整個PUBG資料集丟進PUBG經訓練後資料集的正確率:%0.3f"%score)
print("================================")
score=temp[1].score(X_train,Y_train)
print("將五分之四丟進PUBG經訓練後資料集的正確率:%0.3f"%score)
print("================================")
temp2=g.traindata(x_train,x_test,y_train,y_test,classifier)
print("三遊戲資料集的正確率:%0.3f"%temp2[0])
vocab_size = len(data2[2].vocabulary_)
print("編碼用字典大小:",vocab_size)
print("================================")
score=temp[1].score(data2[0],data2[1])
print("將三遊戲丟進PUBG訓練後資料集的正確率:%0.3f"%score)
print("================================")

