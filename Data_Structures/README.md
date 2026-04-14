# 資料結構與演算法 (Data Structures & Algorithms)

這個目錄主要收錄大二時期針對理論演算法所撰寫的實作專案。內容著重在時間複雜度 (Time Complexity) 與空間配置，展現了對底層結構原理的理解。

## 專案列表

- **[Sorting_Performance (排序效能測試)](Sorting_Performance/)**：
  除了實作五大基礎演算法：`Insertion Sort`, `Quick Sort`, `Merge Sort`, `Heap Sort`, `Radix Sort` 之外，為了實際驗證 Big-O 理論，我特別撰寫了測時與計算 `Swap/Count` 數量的架構。程式能夠在不同資料規模（500 到 10000 筆測試集）下進行自動評測，同時最終輸出成 `csv` 自動化視覺處理。
- **[Stack_Calculator (堆疊計算機)](Stack_Calculator/)**：
  此為純 C++ Terminal 版本的堆疊解析運算式實作。藉此專案深度理解了自建的 `class Stack`，並且理解陣列記憶體管理與指標應用的概念。
- **[Tree_Traversals (二元樹追蹤)](Tree_Traversals/)**：
  學習將序列資料建構為二元搜尋樹或完整的 Tree，並利用了 Queue 搭配迴圈來實作廣度優先搜索的層序輸入 (Level-order)。該專案支援輸出標準的**前序 (Preorder)、中序 (Inorder)、後序 (Postorder)**，而且能以漂亮的 ASCII 排版列印出整棵樹的結構。
