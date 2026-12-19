# studyeverday

个人 C/C++ 学习仓库，记录数据结构课程实验、算法练习、蓝桥杯与模拟赛题解，以及 C++ 基础语法练习。

## 目录结构

```text
.
├── Algorithms/          算法练习
│   ├── 1.1/             基础算法题（1.1.1 / 1.1.3 / 1.1.9）
│   └── KMP/             KMP 字符串匹配
├── Week01/              第 1 周 C++ 基础
│   ├── Day01/           基础练习题（A/B/C、test*）
│   └── Day02/           函数、引用、指针、数组与函数
├── data_structure/      数据结构练习（C，部分模块完善中）
│   ├── LinkList/        链表
│   ├── Queue/           队列
│   ├── String/          串（BF / KMP）
│   ├── BiTree/          二叉树
│   ├── Graph/           图
│   └── UFSet/           并查集
├── 实验/                数据结构课程实验（C）
│   ├── 实验7 二叉树的建立及遍历应用/
│   ├── 实验8 哈夫曼编码/
│   ├── 实验9 图的遍历及应用/
│   └── 实验10 排序算法的实现/
├── LanqiaoCup/          蓝桥杯真题/练习
│   └── C++ B 组/        2022 省赛 B 组
├── luogu/               洛谷练习题
├── 模拟赛（C、C++）/    校内模拟赛代码与题目 PDF
├── .gitignore           忽略编译产物、构建目录、本机 IDE 配置
└── README.md
```

## 学习内容

### C++ 基础（Week01）

- 函数、引用与指针
- 数组与函数

### 数据结构练习（data_structure）

- 链表（LinkList）：单链表基本操作，`list.h` 为目前主要实现
- 队列（Queue）、串（String）、二叉树（BiTree）、图（Graph）、并查集（UFSet）：已建目录与部分接口，实现仍在完善中
- 栈（Stack）：实现见 `实验/实验7 二叉树的建立及遍历应用/Stack.c`

### 课程实验（实验）

- 实验 7：二叉树的建立及遍历应用
- 实验 8：哈夫曼编码
- 实验 9：图的遍历及应用
- 实验 10：排序算法的实现

### 刷题与比赛

- `Algorithms/`：基础算法练习与 KMP（KMP 目前为待完善骨架）
- `luogu/`：洛谷题目（如 P1160 队列安排）
- `LanqiaoCup/`：蓝桥杯真题
- `模拟赛（C、C++）/`：模拟赛题目与作答

## 编译与运行

环境：Windows + MinGW（gcc / g++），日常使用 VS Code。`.vscode/` 属于本机配置，未纳入版本管理。

单文件编译：

```powershell
# C
gcc -g -std=gnu11 main.c -o main.exe
.\main.exe

# C++
g++ -g -std=gnu++14 main.cpp -o main.exe
.\main.exe
```

多文件程序（如 `实验/实验7 二叉树的建立及遍历应用/`）：在同一目录下编译全部 `.c` 文件。

```powershell
gcc -g -std=gnu11 *.c -o main.exe
.\main.exe
```

清理编译产物：在 VS Code 里运行任务 `clean: 删除所有 .exe`（脚本是仓库根目录的 `clean.ps1`，属本机配置，未入库）。也可以在仓库根目录执行：

```powershell
.\clean.ps1
```

## 仓库约定

前缀	含义
- `feat/`	新增功能或内容
- `fix/`	修复问题
- `docs/`	文档改动
- `refactor/`	重构，不改变功能
- `test/`	测试相关
- `chore/`	杂项，如忽略规则、配置
- `style/`	格式调整

例子：
 - `feat(data_structure)/`: 实现二叉树的层序遍历
 - `fix(实验9)/`: 修正图遍历索引越界
 - `docs/`: 更新 README 目录结构
 - `chore/`: 补充 .gitignore 忽略规则