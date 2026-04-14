# 機器學習與資料分析 (Python AI & Data)

這個目錄收錄到了大二下半開始轉向 Python 領域的相關開發。學習了網路爬蟲、Pandas 資料處理分析，並開始踏入機器學習 (Machine Learning) 與自然語言處理 (NLP) 的領域。

## 專案列表

- **[TicTacToe_RL_AI (OOXX 強化學習 AI)](TicTacToe_RL_AI/)**：
  實作具有記憶功能的 OOXX (井字遊戲) 電腦對手。這個專案建立了一個字典 (`Dict`) 儲存各種盤面勝負機率，在對戰過程中會不斷更新字典來「學習」避免走進死胡同，達成了基礎強化學習 (Reinforcement Learning) 的概念雛形。
- **[Bitcoin_Backtesting (均線量化回測)](Bitcoin_Backtesting/)**：
  一個自動化分析財務歷史資料的專案。先透過發送 `request` 給加密貨幣交易所 (CoinGecko) 的 API 取得近期的走勢 `JSON`，轉為 `Pandas DataFrame` 格式。接著建立演算法模擬交易盈虧，並透過跑迴圈找到移動平均線 (MA) 最強的參數組合。
- **[Game_Text_Classifier (遊戲文本分類專題)](Game_Text_Classifier/)**：
  應用 Scikit-Learn 的小型 NLP 模型專案。收集了超過萬字的「絕地求生 (PUBG)」與「絕對武力 (CS:GO)」等射擊遊戲文本。透過 `CountVectorizer` 進行文字頻率特徵提取建構向量空間，接著套用 `Logistic Regression` (羅吉斯迴歸) 進行監督式學習，訓練出能分辨匿名文章到底是在討論哪款遊戲的分類器模型。
