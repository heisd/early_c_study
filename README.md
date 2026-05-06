# C语言早期学习笔记

本仓库记录了 C 语言入门阶段的学习代码，涵盖从基础语法到数据结构的各类练习。

## 目录结构

```
early_c_study/
├── src/          # C/C++ 源代码
├── file/
│   ├── src/      # 文件操作相关源码
│   └── txt/      # 文件操作用到的文本文件
└── .vscode/      # VS Code 配置文件
```

## 知识点索引

### 基础语法

| 文件 | 内容 |
|------|------|
| `program_structure.c` | 程序结构、分支（if/switch）、循环（for/while/do-while）、跳转语句 |
| `number_type.c` | 整型、浮点型、字符型等基本数据类型 |
| `data_style.cpp` | 数据类型的使用示例 |
| `operator.c` | 算术、关系、逻辑、位运算等运算符 |
| `identifier.c` | 标识符与变量命名规则 |
| `mode.c` | 进制与格式化输出 |
| `keyboard_input.c` | 键盘输入（scanf 的使用） |

### 函数

| 文件 | 内容 |
|------|------|
| `function.c` | 函数定义、调用、形参与实参 |
| `function2.c` | 函数的进阶练习 |

### 数组

| 文件 | 内容 |
|------|------|
| `array.c` | 一维数组的定义与遍历 |
| `arr_2.c` | 数组练习 |
| `arr.3.c` | 二分查找算法 |
| `arr4.c` ~ `arr7.c` | 数组综合练习（排序、查找等） |

### 字符串

| 文件 | 内容 |
|------|------|
| `string.c` | 字符串基础（字符数组） |
| `string1.c` ~ `string5.c` | 字符串常用函数（strlen、strcpy、strcat 等）练习 |
| `str1.c` | 字符串综合练习 |

### 指针

| 文件 | 内容 |
|------|------|
| `pointer.c` | 指针概念、解引用、野指针与悬空指针 |
| `pointer2.c` ~ `pointer4.c` | 指针进阶：数组指针、指针运算 |
| `pointer5_fun.c` | 函数指针 |
| `pointer_fun1.c` | 指针与函数综合练习 |

### 结构体

| 文件 | 内容 |
|------|------|
| `struct1.c` | 结构体定义与基本使用 |
| `struct2.c` | 结构体数组 |
| `struct3.c` | 结构体与指针 |
| `structrue.c` | 结构体综合练习 |

### 链表

| 文件 | 内容 |
|------|------|
| `list.c` | 单链表：节点创建与遍历 |
| `list_raw.c` | 链表底层实现 |
| `list_circle.c` | 循环链表 |

### 文件操作

| 文件 | 内容 |
|------|------|
| `file/src/file.c` | 文件的读写（fopen、fclose、fprintf、fgets） |

### 综合练习

| 文件 | 内容 |
|------|------|
| `age_problem.c` | 年龄计算问题 |
| `redbag.c` | 红包随机分配模拟 |
| `eat.c` / `eat_food.c` | 简单交互程序练习 |
| `math.c` | 数学运算练习 |
| `complex.c` | 复合逻辑练习 |
| `dream_start.c` | 综合入门练习 |
| `differential_coefficient.c` | 数值微分练习 |
| `biao.c` | 表格输出练习 |
| `grilred.c` | 综合练习 |
| `year.c` / `year-show.c` | 年份相关计算 |

## 编译与运行

使用 GCC 编译单个文件：

```bash
gcc src/program_structure.c -o program_structure
./program_structure
```

部分文件依赖数学库，需加 `-lm`：

```bash
gcc src/math.c -o math -lm
./math
```

## 开发环境

- 编辑器：Visual Studio Code
- 编译器：GCC
- 操作系统：Windows（源文件中含中文注释，使用 UTF-8 编码）
