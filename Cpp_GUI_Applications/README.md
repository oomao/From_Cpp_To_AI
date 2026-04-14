# C++ 視窗應用程式 (GUI Applications)

這個資料夾收錄了使用 C++ Builder 6 (BCB6) 框架開發的視窗圖形應用。這個階段正式接觸了**物件導向程式設計 (OOP)** 與**事件驅動架構 (Event-driven Programming)**，學習如何將畫面的互動對應到背後的邏輯引擎中。

## 專案列表

- **[Tank_Battle_Game (坦克大戰)](Tank_Battle_Game/)**：
  大一期間最複雜且完成度最高的專案。實作了類別化 (Class) 的玩家介面、子彈，甚至不同的特殊子彈效果（會反彈的子彈、穿透的雷射）。為了處理流暢度，妥善運用了 `Timer` 事件來非同步刷新每一幀的碰撞判定，並支援單台鍵盤的雙人對戰。
- **[Memory_Card_Game (記憶翻牌遊戲)](Memory_Card_Game/)**：
  經典翻牌消除遊戲。在此專案中練習了動態生成影像元件 (`TImage`) 陣列，以及洗牌演算法控制狀態跳轉與防呆機制（點擊無效化）。
- **[Expression_Evaluator (堆疊計算機)](Expression_Evaluator/)**：
  具有視窗介面的複雜運算計算機。並非單純呼叫系統函式，而是實作了字串解析，使用資料結構中的**堆疊 (Stack)** 將中序 (Infix) 運算式轉換成前序 (Prefix)/後序 (Postfix) 後，處理具備括號、乘除法優先級運算的四則數學求解。
