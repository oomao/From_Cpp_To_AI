# -*- coding: utf-8 -*-
import get as g
document=input("請輸入要預測的資料:\n")
if (g.test(document)==1):
    print("這個資料可能是負面的")
else:
    print("這個資料可能是正面的")