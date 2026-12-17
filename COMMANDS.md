# 刷题 & 个人博客 命令行速查手册

> 所有全局命令已配置在 PowerShell Profile（`C:\Users\梁一鸣\Documents\WindowsPowerShell\profile.ps1`）中，**在任意终端目录下都可以直接运行**，无需手动 `cd` 到博客目录，也无需加 `npm run` 中间的 `--`。
>
> 如果在旧终端里提示找不到命令，执行一次重载即可：
> ```powershell
> . $PROFILE.CurrentUserAllHosts
> ```

---

## 一、最常用的完整刷题三步流

```powershell
# 1. 开题（自动同时生成博客 .md 与 CP-Solutions 里的 .cpp）
cf 2050C                                      # Codeforces
luogu P1042 --title 乒乓球 --diff 橙 --tags 模拟   # 洛谷

# 2. 在 IDE 里左右分屏：左边写 .cpp（Ctrl + Alt + N 编译运行），右边在 .md 里记思路

# 3. AC 后一键同步代码到博客 + 双仓库 commit & push
cp-push
# 或自定义提交说明：
cp-push "AC 洛谷 P1042 乒乓球"
```

---

## 二、全局快捷命令总表

| 全局命令 | 对应博客脚本 | 作用 |
| :--- | :--- | :--- |
| `cf` | `npm run cf` | 新建 Codeforces 博客 `.md` + `CP-Solutions/Codeforces/*.cpp` |
| `cf-sync` | `npm run cf:sync` | 把 `CP-Solutions/Codeforces/*.cpp` 同步进博客 `algo/cf/*.md` |
| `luogu` | `npm run luogu` | 新建洛谷博客 `.md` + `CP-Solutions/Luogu/*.cpp` |
| `luogu-sync` | `npm run luogu:sync` | 把 `CP-Solutions/Luogu/*.cpp` 同步进博客 `algo/luogu/*.md` |
| `cp-push` | PowerShell 函数 | 自动执行 `cf-sync` + `luogu-sync`，并把两个仓库一键 `add / commit / push` |
| `vocab` | `npm run vocab` | 生成/追加考研英语词汇本单元（`english/vocab/`） |
| `blog-dev` | `npm run docs:dev` | 启动 VitePress 博客本地实时预览 |
| `blog-build` | `npm run docs:build` | 本地执行博客生产构建检查 |

---

## 三、分模块详细用法

### 1. Codeforces（`cf` / `cf-sync`）

```powershell
# 自动拉取官方题名、场次、Rating、标签，同时生成 .md 和 .cpp
cf 2050C
cf https://codeforces.com/problemset/problem/2050/C

# 手动补充额外标签
cf 2050C --tags 贪心,数学

# 常用参数
cf 2050C --refresh    # 强制刷新本地 24h CF 题库缓存（刚结束的新场次用）
cf 2050C --force      # 覆盖已存在的同名 .md 与 .cpp
cf 2050C --offline    # 离线按默认模板生成
cf 2050C --no-cpp     # 只生成博客 .md，不生成 .cpp

# 同步代码到博客 .md（会自动剥离顶部 /** Problem: ... */ 注释头）
cf-sync 2050C         # 只同步指定题
cf-sync               # 同步所有已有 .cpp 的 CF 题
cf-sync --dry-run     # 仅预览变更，不写入文件
cf-sync --keep-header # 同步时保留顶部 /** Problem: ... */ 注释头
```

---

### 2. 洛谷（`luogu` / `luogu-sync`）

```powershell
# 新建题解模板 + .cpp（支持 P1048、1048、B2002 或完整链接）
luogu P1048
luogu 1048 --title 采药 --diff 橙 --tags 背包,DP
luogu https://www.luogu.com.cn/problem/P1048

# 常用参数
luogu P1048 --force   # 覆盖已存在的同名文件
luogu P1048 --offline # 不请求网络，直接离线生成
luogu P1048 --no-cpp  # 只生成博客 .md，不生成 .cpp

# 同步代码到博客 .md
luogu-sync P1048      # 同步指定题
luogu-sync            # 同步所有洛谷题
luogu-sync --dry-run  # 仅预览变更，不写入文件
```

**`--diff` 难度快捷对照（与博客徽章颜色一致）：**

| 快捷输入 | 数字 | 对应博客难度标签 |
| :--- | :---: | :--- |
| `灰` | `0` | 暂无评定 |
| `红` | `1` | 入门 |
| `橙` | `2` | 普及- |
| `黄` | `3` | 普及/提高- |
| `绿` | `4` | 普及+/提高 |
| `蓝` | `5` | 提高+/省选- |
| `紫` | `6` | 省选/NOI- |
| `黑` | `7` | NOI/NOI+/CTSC |

---

### 3. 一键双仓库提交推送（`cp-push`）

```powershell
cp-push                     # 自动同步代码 + 按改动题号生成 commit 信息 + 双库推送
cp-push "AC P1042 & CF2050C" # 指定统一的 commit 信息
cp-push -DryRun             # 演练模式：只预览同步和提交内容，不真正写入或推送
cp-push -NoSync             # 跳过 cf-sync / luogu-sync，只提交推送两仓库
```

> 若某个仓库没有未提交改动会自动跳过；如果本地已有未推送的提交（ahead），会自动帮你 `git push origin main`。

---

### 4. 考研词汇本（`vocab`）

```powershell
# 按单元录入单词（同名单元已存在时会自动去重追加）
vocab 1 mitigate harbor ubiquitous
vocab --unit 9 --words "paradox, participant, participate, patent"
vocab --unit 3 --file my-words.txt --tags "高频词,熟词僻义"

# 指定词书或真题来源
vocab --unit 1 --book "红宝书 · 基础词" --words "abandon, abstract"
vocab --slug 2024-eng1-t1 --unit "2024 T1" --book "考研真题" --words "pragmatic, vulnerable"

# 刷新本地离线开源词库缓存
vocab --sync-dicts
```

---

### 5. 博客预览与构建

```powershell
blog-dev     # 启动本地开发预览服务器（http://localhost:5173）
blog-build   # 检查 VitePress 静态构建是否报错
```

---

## 四、Antigravity IDE 快捷键 & 路径速查

### 常用快捷键
- **`Ctrl + Alt + N`**（或右上角 **`▶`**）：运行当前文件（`.cpp`/`.c` 自动用 MinGW `g++ -std=c++20 -O2 -static` 编译运行；`.py` 自动用选中的 Conda 解释器运行）
- **`Ctrl + \`** ：左右分屏（左边 `.cpp`，右边 `.md`）
- **`Ctrl + 滚轮`**：缩放编辑器 / 终端字体大小
- **`Ctrl + Shift + P` → `Python: Select Interpreter`**：切换 Python / Anaconda 环境
- **`Ctrl + Shift + P` → `Developer: Reload Window`**：重载 IDE 窗口

### 关键路径一览
- **双仓库工作区文件**：`D:\code\cp-blog.code-workspace`
- **刷题代码仓库**：`D:\code\CP-Solutions`
- **个人博客仓库**：`C:\Users\梁一鸣\boluodehai66.github.io\boluodehai66.github.io`
- **PowerShell 全局命令配置**：`C:\Users\梁一鸣\Documents\WindowsPowerShell\profile.ps1`
- **IDE 全局配置文件**：`C:\Users\梁一鸣\AppData\Roaming\Antigravity IDE\User\settings.json`
- **MinGW-w64 编译器**：`D:\TOOLS\mingw64\bin`
