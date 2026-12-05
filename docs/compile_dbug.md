# GCC / Clang コンパイル・デバッグ手順

## 環境確認

### GCC

```bash
gcc --version
```

### Clang

```bash
clang --version
```

### LLDB

```bash
lldb --version
```

---

# 単一ファイルのコンパイル

サンプル:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}
```

ファイル名:

```text
main.c
```

---

## GCC

### 通常コンパイル

```bash
gcc main.c -o main
```

実行

```bash
./main
```

### 警告付きコンパイル

```bash
gcc -Wall -Wextra main.c -o main
```

### 最適化あり

```bash
gcc -O2 main.c -o main
```

---

## Clang

### 通常コンパイル

```bash
clang main.c -o main
```

実行

```bash
./main
```

### 警告付きコンパイル

```bash
clang -Wall -Wextra main.c -o main
```

### 最適化あり

```bash
clang -O2 main.c -o main
```

---

# デバッグ用コンパイル

デバッガ(GDB/LLDB)を使用する場合はデバッグ情報を付与する。

## GCC

```bash
gcc -g -O0 main.c -o main
```

推奨

```bash
gcc -Wall -Wextra -g -O0 main.c -o main
```

---

## Clang

```bash
clang -g -O0 main.c -o main
```

推奨

```bash
clang -Wall -Wextra -g -O0 main.c -o main
```

---

# LLDBによるデバッグ

実行ファイル作成

```bash
clang -g -O0 main.c -o main
```

または

```bash
gcc -g -O0 main.c -o main
```

LLDB起動

```bash
lldb ./main
```

ブレークポイント設定

```lldb
breakpoint set --name main
```

実行

```lldb
run
```

次の行へ

```lldb
next
```

関数の中へ入る

```lldb
step
```

変数表示

```lldb
frame variable
```

終了

```lldb
quit
```

---

# VS Code + CodeLLDB

## tasks.json

### GCC

```json
{
    "label": "build-gcc",
    "type": "shell",
    "command": "gcc",
    "args": [
        "-Wall",
        "-Wextra",
        "-g",
        "-O0",
        "${file}",
        "-o",
        "${fileDirname}/${fileBasenameNoExtension}"
    ],
    "problemMatcher": [
        "$gcc"
    ]
}
```

### Clang

```json
{
    "label": "build-clang",
    "type": "shell",
    "command": "clang",
    "args": [
        "-Wall",
        "-Wextra",
        "-g",
        "-O0",
        "${file}",
        "-o",
        "${fileDirname}/${fileBasenameNoExtension}"
    ],
    "problemMatcher": [
        "$gcc"
    ]
}
```

---

## launch.json

### GCCでデバッグ

```json
{
    "name": "Debug (GCC)",
    "type": "lldb",
    "request": "launch",
    "program": "${fileDirname}/${fileBasenameNoExtension}",
    "cwd": "${workspaceFolder}",
    "preLaunchTask": "build-gcc"
}
```

### Clangでデバッグ

```json
{
    "name": "Debug (Clang)",
    "type": "lldb",
    "request": "launch",
    "program": "${fileDirname}/${fileBasenameNoExtension}",
    "cwd": "${workspaceFolder}",
    "preLaunchTask": "build-clang"
}
```

---

# 複数ファイルのコンパイル

ディレクトリ構成

```text
project/
├── main.c
├── sub.c
└── sub.h
```

## GCC

```bash
gcc -Wall -Wextra -g -O0 main.c sub.c -o app
```

## Clang

```bash
clang -Wall -Wextra -g -O0 main.c sub.c -o app
```

実行

```bash
./app
```

---

# 推奨オプション一覧

| オプション | 説明               |
| ---------- | ------------------ |
| -Wall      | 一般的な警告を有効 |
| -Wextra    | 追加警告を有効     |
| -g         | デバッグ情報を付与 |
| -O0        | 最適化なし         |
| -O2        | 一般的な最適化     |
| -O3        | 積極的な最適化     |
| -std=c11   | C11規格を使用      |
| -std=c17   | C17規格を使用      |

推奨設定:

```bash
-Wall -Wextra -g -O0 -std=c17
```

本番ビルド例:

```bash
gcc -Wall -Wextra -O2 -std=c17 main.c -o main
```

```bash
clang -Wall -Wextra -O2 -std=c17 main.c -o main
```