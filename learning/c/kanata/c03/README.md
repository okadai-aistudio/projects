# C03：変数・データ型・型変換（公開前レビュー用）

学習者が実際に書いた各節のソースと、章末の総合演習を区別して紹介します。**ソースは元ファイルと同一内容**でコピーしています。

## 各節で作成したプログラム

| 節 | ソース | 学習内容 |
| --- | --- | --- |
| 第1節 | [sections/01-variables.c](sections/01-variables.c) | 変数、初期化、再代入 |
| 第2節 | [sections/02-types.c](sections/02-types.c) | データ型とsizeof |
| 第3節 | [sections/03-integers.c](sections/03-integers.c) | 整数型、範囲、符号なし整数 |
| 第4節 | [sections/04-floating.c](sections/04-floating.c) | 浮動小数点の丸め誤差 |
| 第5節 | [sections/05-characters.c](sections/05-characters.c) | 文字型と文字コード |
| 第6節 | [sections/06-conversion.c](sections/06-conversion.c) | 整数除算と型変換 |
| 第7節 | [sections/07-constants.c](sections/07-constants.c) | constと定数 |

## 章末総合演習
- [final-exercise/calculator.c](final-exercise/calculator.c)：四則演算、時間・温度換算、文字変換、浮動小数点の精度比較を組み合わせた本人実装。
- 以前のGitHub静的レビューの記録はありますが、今回の独立実行・警告検証は**NOT RUN**。満点や合格を保証しません。

## ビルド例
Windows PowerShellとGCCで、章フォルダから個別に実行します。

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic sections/01-variables.c -o variables.exe
.\variables.exe
gcc -std=c17 -Wall -Wextra -Wpedantic final-exercise/calculator.c -o calculator.exe
.\calculator.exe
```

`sections/` の各ファイルにはそれぞれ `main` 関数があるため、全ファイルを一度にリンクしません。

## 既知の注意
- `sections/03-integers.c` の出力に `%u/n` と書かれており、改行 `\\n` になっていません。**学習当時の原本を保つため、公開候補では修正していません**。
- 型の実際のサイズはコンパイラ・環境によって異なります。
- **検証**：今回の移行ではGCCによるコンパイル・実行はNOT RUN。
- **出典**：Privateの `okadai-aistudio/okadai-events/learning/c/c03/`。原本・Git履歴は未変更。
