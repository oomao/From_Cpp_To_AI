# 大學程式設計作品集 (University Code Portfolio)

這是我在大學期間精選的程式設計專案合集。本存放庫（Repository）記錄了從大一到大二的技能成長軌跡，涵蓋了基礎終端機邏輯、視窗應用程式與物件導向思維，到後期的資料結構演算法，以及 Python 資料分析與機器學習。

## 技能演進地圖

- **大一**：以 C/C++ 為主，著重在陣列處理、指標、記憶體管理，以及基本遊戲邏輯（如 2048、1A2B）。隨後進入 C++ Builder 6，開始接觸物件導向程式設計 (OOP) 與事件驅動 (Event-driven) 的視窗應用程式開發，完成具有碰撞判定與雙人機制的坦克對戰遊戲。
- **大二**：深入研究「資料結構與演算法」，包含多種排序演算法效能評測與二元樹遍歷。下半學期轉向量化投資與人工智慧，使用 Python 實作量化交易回測，並利用 Scikit-Learn 訓練自然語言分類模型（NLP）。

---

## 專案目錄結構

### 🎮 C++ 終端機遊戲 (C++ Console Games)
展現基礎演算法、演算法與迴圈控制邏輯。
* **[2048](Cpp_Console_Games/2048)**：純 C++ 實作的 2048 遊戲，包含陣列平移邏輯與排行榜計分。
* **[1A2B 猜數字 (Bulls & Cows)](Cpp_Console_Games/1A2B_Bulls_Cows)**：具有電腦自動求解邏輯的經典益智遊戲。
* **[領土戰爭 (Territory War)](Cpp_Console_Games/Territory_War)**：運用深度優先搜尋 (DFS) 發展出的類似踩地雷擴充型遊戲。

### 💻 C++ 視窗應用程式 (C++ GUI Applications)
使用 C++ Builder 6 實作的視窗程式，展示物件導向程式設計 (OOP)。
* **[坦克大戰 (Tank Battle Game)](Cpp_GUI_Applications/Tank_Battle_Game)**：大一時期最大型專案，實作多種子彈（反射、雷射），支援碰撞計算與雙人遊玩。
* **[記憶翻牌遊戲 (Memory Card Game)](Cpp_GUI_Applications/Memory_Card_Game)**：狀態管理與圖形介面互動的小遊戲。
* **[堆疊計算機 (Expression Evaluator)](Cpp_GUI_Applications/Expression_Evaluator)**：擁有完整介面並利用 Stack 解析四則運算優先權。

### 🌳 資料結構與演算法 (Data Structures & Algorithms)
效能分析與進階資料結構。
* **[排序效能測試 (Sorting Performance)](Data_Structures/Sorting_Performance)**：實作 Quick, Merge, Heap 等多種排序演算法，並測試大量資料下的時間複雜度。
* **[堆疊計算機 (Stack Calculator)](Data_Structures/Stack_Calculator)**：純資料結構實作，解析 Prefix/Postfix。
* **[二元樹追蹤 (Tree Traversals)](Data_Structures/Tree_Traversals)**：將陣列轉為 Tree 結構，並實作前序、中序、後序輸出。

### 🤖 機器學習與資料分析 (Python AI & Data)
探索資料探勘與人工智慧的 Python 專案。
* **[OOXX 學習型 AI (Tic-Tac-Toe RL AI)](Python_AI_Data/TicTacToe_RL_AI)**：讓 AI 紀錄勝負歷史進行初步的增強學習。
* **[均線量化回測 (Bitcoin Backtesting)](Python_AI_Data/Bitcoin_Backtesting)**：串接 REST API 抓取價格，使用 Pandas DataFrame 進行參數最佳化模擬交易。
* **[遊戲文本分類 (Game Text Classifier)](Python_AI_Data/Game_Text_Classifier)**：整理破萬字文本，使用 Scikit-Learn 訓練羅吉斯迴歸 (Logistic Regression)，能分類 PUBG 與 CS:GO 討論文章的機器學習專案。
