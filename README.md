# C++ 學習與實作專案集 (C++ Learning Projects)

這個儲存庫用來記錄學習 C++ 程式設計的演進過程、課堂作業以及考試實作題目。內容涵蓋基礎語法、流程控制、陣列操作、指標與位址運算、函式模組化、字元陣列處理與完整防呆驗證的小型系統實作。

---

## 🛠 開發環境

- **程式語言**：C++ (C++11 / C++14 / C++17)
- **編譯器**：MinGW / GCC (g++)
- **作業系統**：Windows
- **開發工具**：Visual Studio Code
- **版本控制**：Git / GitHub

---

## 📂 專案目錄結構

```text
code/
├── .gitignore              # Git 忽略設定（自動排除 *.exe、*.obj 等編譯產物）
├── README.md               # 專案總覽與說明文件
├── 作業/                                    # 綜合專案、課堂作業、指標與類別情境練習
│   ├── Untitled-1.cpp                       # 學生成績管理系統
│   ├── Untitled-2.cpp                       # 一週咖啡銷售分析系統
│   ├── Untitled-3.cpp                       # 電影院訂票與座位管理系統
│   ├── class_q1_bank_account.cpp            # [Class 練習] 銀行帳戶存提款管理系統
│   ├── class_q2_hotel_room.cpp              # [Class 練習] 飯店房間預訂管理系統
│   ├── pointers_q1_water_tank.cpp           # [Pointers 測驗一] 智慧水塔水位控制系統
│   ├── pointers_q2_quality_control.cpp      # [Pointers 測驗一] 工廠生產線品質校正系統
│   ├── pointers_test2_q1_drone_battery.cpp  # [Pointers 測驗二] 無人機電池電量管理系統
│   ├── pointers_test2_q2_traffic_analysis.cpp # [Pointers 測驗二] 智慧交通車流量分析系統
│   └── 無註解版/                            # 對應 class / pointers 作業之無註解精簡版 (`*_clean.cpp`)
├── 期中考/                                  # 期中考模擬考題庫（題庫一 & 題庫二考試簡化版）
│   ├── 01.cpp                               # [題庫一 第一題] 學生考試成績判定系統
│   ├── 02.cpp                               # [題庫一 第二題] 校園販賣機結帳系統
│   ├── 03.cpp                               # [題庫一 第三題] 校園停車場車位管理系統
│   ├── 04.cpp                               # [題庫一 第四題] 軍校體能測驗評分系統
│   ├── 11.cpp                               # [題庫二 題目一] 票價判別系統（考試簡化版）
│   ├── 22.cpp                               # [題庫二 題目二] 存錢目標系統（考試簡化版）
│   ├── 33.cpp                               # [題庫二 題目三] 密碼安全性系統
│   ├── 44.cpp                               # [題庫二 題目四] 倉庫庫存管理與補貨系統（考試簡化版）
│   └── 無註解版/                            # 對應期中考題庫之無註解精簡版 (`01_clean.cpp` ~ `44_clean.cpp`)
├── 期末考/                                  # 期末考實機測驗程式碼
│   ├── 01_98210.cpp                         # 時間換算系統 (`splitTime`)
│   ├── 02_98210.cpp                         # 最長連續下降區間 (`longestDrop`)
│   ├── 03_98210.cpp                         # 電風扇風速切換系統 (`class Fan`)
│   └── 04_98210.cpp                         # 隊伍戰績計分系統 (`class Team`)
├── test/                                    # 課堂練習與測試程式 (`98210_01.cpp` ~ `98210_05_all.cpp`)
└── 考試/                                    # 隨堂實機測驗程式碼
    ├── 01_98210.cpp        # 課堂測驗：學生成績及格統計
    ├── 02_98210.cpp        # 課堂測驗：飲料販賣選單實作
    └── 03_98210.cpp        # 課堂測驗：密碼安全性檢查
```

---

## 📖 核心專案與題目說明

### 1. 課堂綜合練習專案 (`作業/`)

| 檔案名稱 | 專案名稱 | 主要功能與技術特點 |
| :--- | :--- | :--- |
| **`Untitled-1.cpp`** | **學生成績管理系統** | • 儲存 10 位學生成績，提供輸入範圍防呆<br>• 計算平均分、找出最高/最低分<br>• 統計及格與不及格人數、成績等級評定 (A~F)<br>• 選單驅動互動式操作介面 (`while` + `switch`) |
| **`Untitled-2.cpp`** | **一週咖啡銷售分析系統** | • 一週 7 天銷量陣列記錄與星期名稱對照<br>• 計算本週總銷售量與每日平均銷量<br>• 找出最佳銷售日與低於平均銷量之日期清單<br>• 指定日期查詢與營業額估算功能 |
| **`Untitled-3.cpp`** | **電影院訂票與座位管理系統** | • 20 席座位狀態矩陣管理（0: 空位、1: 已售出）<br>• 即時選位購票、取消訂票機制<br>• 剩餘座位即時盤點與售票率百分比計算<br>• `cin.fail()` 防呆輸入處理 |
| **`pointers_q1_water_tank.cpp`** | **智慧水塔水位控制系統** | • 指標宣告 `int* ptr = &waterLevel` 與範圍驗證 (`0~1000`)<br>• 水位低於 300 時透過解參考 `*ptr = 800` 自動補水 |
| **`pointers_q2_quality_control.cpp`** | **工廠生產線品質校正系統** | • 固定陣列 `sizes[30]` 儲存零件尺寸與異常統計<br>• 透過指標函式 `calibrateSize(&sizes[i])` 直接修改原始陣列數值<br>• 計算並輸出校正後平均尺寸（小數點後兩位） |
| **`pointers_test2_q1_drone_battery.cpp`** | **無人機電池電量管理系統** | • 實作 `executeFlight(int* battery, int minutes)` 檢查電量並以 `*battery` 扣電<br>• 實作 `checkBattery(const int* battery)` 判定正常、低電量或耗盡狀態 |
| **`pointers_test2_q2_traffic_analysis.cpp`** | **智慧交通車流量分析系統** | • 以 `traffic[24]` 記錄各時段車流量並判定壅塞等級<br>• `calculateTotal`、`calculateAverage`、`findPeakHour` 皆使用指標運算 `*(ptr + i)` 讀取元素 |
| **`class_q1_bank_account.cpp`** | **銀行帳戶存提款管理系統** | • `class BankAccount` 封裝 `private balance`<br>• 提供 `setBalance`、`deposit`、`withdraw`、`showBalance` 與金額驗證 |
| **`class_q2_hotel_room.cpp`** | **飯店房間預訂管理系統** | • `class HotelRoom` 與物件陣列 `rooms[5]`（101~105）<br>• 提供查詢、訂房與統計功能之選單迴圈 |

---

### 2. 期中考實作與題庫模組 (`期中考/`)

分為「**C++ 模擬考題庫** (`01.cpp` ~ `04.cpp`)」與「**C++ 模擬考題庫_2（考試簡化版）** (`11.cpp` ~ `44.cpp`)」兩組題庫：

#### 📘 C++ 模擬考題庫（完整驗證版）

* **`01.cpp` - 第一題：學生考試成績判定系統**
  * 建立固定容量為 30 的成績陣列 `score[30]`，讀取並驗證學生總人數（`0~30` 人，允許 0 人）與各人成績（`0~100` 分）。
  * 以 `>= 60` 分判定及格（`pass`）或不及格（`fail`），依序輸出各人成績、及格判定及總及格/不及格人數（處理 EOF 與 `numeric_limits` 緩衝區清除）。
* **`02.cpp` - 第二題：校園販賣機結帳系統**
  * 顯示一次商品選單：(1) Water: 20元、(2) Tea: 30元、(3) Coffee: 45元、(0) Checkout。
  * 使用 `do ... while` 重複購物並驗證選項（`0~3`），選擇 `0` 時透過三個獨立的 `if` 列出所有已購商品數量與小計（若未購買則顯示提示）及總計金額。
* **`03.cpp` - 第三題：校園停車場車位管理系統**
  * 輸入車位總數 `N`（`1~30`）與各車位狀態（`0` = Available 可使用、`1` = Occupied 已占用），搭配 `readInt()`（`getline` + `istringstream`）嚴格驗證每行一個整數。
  * 實作 `countOccupied()`、`countAvailable()`、`calculateUsage()`，依使用率判定狀態（100% `Parking Full` / 80%~未滿100% `Almost Full` / 未滿80% `Spaces Available`），並列出所有可用車位編號。
* **`04.cpp` - 第四題：軍校體能測驗評分系統**
  * 以三個容量 30 的一維陣列分別保存 `1~30` 位學生的伏地挺身次數、仰臥起坐次數與 3000 公尺跑步秒數原始成績。
  * 實作 `scorePushup()`、`scoreSitUp()`（$\ge 60 \rightarrow 100$、$45\sim59 \rightarrow 80$、$30\sim44 \rightarrow 60$、$<30 \rightarrow 0$）、`scoreRunning()`（$\le 750 \rightarrow 100$、$751\sim900 \rightarrow 80$、$901\sim1080 \rightarrow 60$、$>1080 \rightarrow 0$）及 `calculateTatal()` 計算三項算術平均總分（小數點後兩位）。

#### 📗 C++ 模擬考題庫_2（考試限制與簡化版）
> **考試簡化原則**：針對考場時間與語法限制，移除 `<limits>` 與 `<vector>`，統一改用簡短可執行的 `cin.ignore(1000, '\n');` 處理輸入錯誤。

* **`11.cpp` - 題目一：票價判別系統**
  * 持續讀取並驗證整數年齡（`0~100` 歲），依年齡區間判別四種電影票種與票價：0~5歲 `Free Ticket` ($0)、6~17歲 `Child Ticket` ($150)、18~64歲 `Adult Ticket` ($300)、65~100歲 `Senior Ticket` ($150)。
* **`22.cpp` - 題目二：存錢目標系統**
  * 以 `double` 儲存存錢目標與每日存款（支援小數），驗證目標與當日存款皆須 `> 0`（無效輸入輸出 `Invalid Amount` 且以 `continue` 跳過不計入天數），達標後輸出有效存款天數與累計總額。
* **`33.cpp` - 題目三：密碼安全性系統**
  * 使用 `char password[50]` 搭配 `setw(50)` 讀取密碼（最多 49 字元，保留 `'\0'`），以 `for` 迴圈逐字計算長度並檢查大寫字母（`'A'~'Z'`）與數字（`'0'~'9'`）；同時滿足「長度 $\ge 8$、含大寫、含數字」三項條件才判定為 `Strong Password`。
* **`44.cpp` - 題目四：倉庫庫存管理與補貨系統**
  * 輸入商品種類數 `n`（`1~30`）與各項非負庫存量 `stock[30]`，實作 `calculateTotal()`（總庫存）、`countLowStock()`（庫存 `< 10` 的商品種類數）、`findLowestStock()`（最低庫存量）及 `calculateRestock()`（庫存 `< 10` 時補足至 20 件），輸出補貨清單與總補貨量。

---

### 3. 期末考實機測驗 (`期末考/`)

| 檔案名稱 | 題目內容 | 主要技術點 |
| :--- | :--- | :--- |
| **`01_98210.cpp`** | **時間換算系統** | • 指標回傳 `splitTime(total, &hours, &minutes, &seconds)` 與範圍驗證 (`0~86399`) |
| **`02_98210.cpp`** | **最長連續下降區間** | • `longestDrop(const int* data, int n, int* start)` 以指標運算 `*(data + i)` 掃描並回傳長度與起始索引 |
| **`03_98210.cpp`** | **電風扇風速切換系統** | • `class Fan` 封裝 `level`，`press()` 循環切換檔位，`show()` 輸出最終結果 |
| **`04_98210.cpp`** | **隊伍戰績計分系統** | • `class Team` 封裝 `score`，`record()` 累計戰績（勝+3 / 和+1 / 敗+0），`getscore()` 回傳總分 |

---

## 🚀 編譯與執行方式

在專案根目錄下使用終端機（PowerShell 或 Command Prompt）搭配 `g++` 進行編譯：

### 編譯範例

```bash
# 編譯作業專案
g++ "作業/Untitled-1.cpp" -o grade_system

# 編譯期中考題目
g++ "期中考/01.cpp" -o midterm_01
g++ "期中考/03.cpp" -o parking_system
```

### 執行程式

**Windows (PowerShell / CMD)：**

```powershell
.\grade_system.exe
# 或
.\parking_system.exe
```

> [!NOTE]
> 本儲存庫已配置 `.gitignore`，編譯產生的可執行檔（如 `*.exe`、`*.o`、`*.obj`）與暫存檔不會被推送至遠端，確保儲存庫保持乾淨輕量。

---

## 🧠 學習核心觀念與技巧

* **輸入驗證與防呆 (Defensive Input Handling)**：
  * 利用 `cin.fail()`、`cin.clear()`、`cin.ignore()` 清除輸入緩衝區，預防無窮迴圈。
  * 利用 `stringstream` 與 `getline` 處理行輸入與格式轉換。
* **流程與結構化控制**：
  * `while`、`do-while`、`for` 迴圈搭配 `switch` 建立功能選單。
  * 陣列走訪、邊界檢查與指標計數回溯。
* **指標與記憶體位址 (Pointers & Pointer Arithmetic)**：
  * 使用 `&` 取得變數位址並透過 `*` 解參考直接修改原值。
  * 利用 `int*` 與 `const int*` 區分函式對資料的讀寫權限，並以 `*(ptr + i)` 走訪陣列元素。
* **函式模組化 (Modular Programming)**：
  * 將計算統計、狀態判斷與輸入處理拆分為獨立函式，提高程式碼可讀性與重用性。

---

## 👤 Author

* **GitHub**：[@pig23866](https://github.com/pig23866)
* 持續精進 C++ 程式設計與演算法中 🚀
