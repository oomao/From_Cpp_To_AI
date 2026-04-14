# -*- coding: utf-8 -*-
import joblib
import jieba
import pandas as pd
from time import sleep
from bs4 import BeautifulSoup
from selenium import webdriver
from selenium.webdriver.common.by import By
from selenium.webdriver.common.keys import Keys
from sklearn.linear_model import LogisticRegression
from sklearn.model_selection import train_test_split
from sklearn.feature_extraction.text import CountVectorizer
def getComment(APP,TF,num):
    com_list = []
    if(TF==True):
        TFN='positivereviews'
    else:
        TFN='negativereviews'
    url = 'https://steamcommunity.com/app/'+APP+'/'+TFN+'/?browsefilter=toprated&snr=1_5_100010_&filterLanguage=tchinese'#TF表正負評/APP為遊戲代碼
    option = webdriver.ChromeOptions()  # ←↓加入選項來指定不要有自動控制的訊息
    option.add_experimental_option('excludeSwitches', ['enable-automation'])
    browser = webdriver.Chrome(options=option)  # 以指定的選項啟動 Chrome
    browser.get(url)
    html = browser.page_source
    ta = BeautifulSoup(html, 'lxml')  # 解析網頁
    adult=ta.find('div', {'class': 'adult_content_age_gate'})
    if(adult):
        browser.find_element(By.ID,'age_gate_btn_continue').click()
    while True:
        html = browser.page_source
#        print(html)
        bs = BeautifulSoup(html, 'lxml')  # 解析網頁
        com_item = bs.find('div', {'class': 'responsive_page_template_content'}).find_all('div', {'class': 'apphub_UserReviewCardContent'})
        if len(com_item) == 0:
            print('Error, no com_item in page')
            return None
        for i in range(len(com_item)):
            com = com_item[i].find('div', {'class': 'apphub_CardTextContent'}).text
            print(len(com_item))
            print(com)
            if com in com_list :
                continue
            com_list.append(com)  # 將找到的連結新增進 list 之中
            if len(com_list) >= num:
                print('end by get com list size', len(com_list))
                browser.close()
                return com_list
        print("roll")
        element = browser.find_element(By.TAG_NAME,'body')
        element.send_keys(Keys.SPACE)
        sleep(1.5)#等待往下刷新
        if browser.execute_script("return window.scrollY + window.innerHeight >= document.body.scrollHeight;"):#判斷當前滾動位置是否已經到達頁面底部
            browser.close()
            return com_list
def readdata(t):#轉換成向量
    train_df=pd.read_csv(t)
    train_df.dropna()#去除空值
    train_text=train_df['評論'].astype(str)
    train_label=train_df['正負面']
    train_text = [' '.join(jieba.cut(text)) for text in train_text]#使用jieba分詞
    count_vectorizer=CountVectorizer(ngram_range=(1,2),stop_words='english')#創建計數向量化器
    count_train=count_vectorizer.fit_transform(train_text)#將文章內容轉p換為數字表示
    #joblib.dump(count_vectorizer,'count_vectorizer.pkl' )#保存成檔案
    return count_train,train_label,count_vectorizer
def traindata(X_train,X_test,Y_train,Y_test,classifier):

    classifier.fit(X_train,Y_train)#使用訓練集訓練分類器'''
    score=classifier.score(X_test,Y_test)

    #joblib.dump(classifier,'./classifier.pkl')
    return score,classifier
def test(text):
  count_vectorizer = joblib.load('./count_vectorizer.pkl')
  classifier = joblib.load('./classifier.pkl')
  words = [' '.join(jieba.cut(text))]
  text_count = count_vectorizer.transform(words)
  label = classifier.predict(text_count)[0]
  return label