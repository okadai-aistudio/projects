# C04：演算子・条件分岐（学習途中・公開前レビュー用）

この章では演算子、優先順位、論理演算、ビット演算、分岐、入力の基礎を学習しています。**章末総合演習・章末100点評価は未実施です。** ここにあるソースファイルの存在だけで、実行・習得まで確認できたことにはなりません。

## 各節で作成したプログラム

| 節 | ソース | 内容 |
| --- | --- | --- |
| 第1節 | [sections/01-operators.c](sections/01-operators.c) | 演算子の基本 |
| 第2節 | [sections/02-arithmetic.c](sections/02-arithmetic.c) | 算術演算 |
| 第3節 | [sections/03-comparison.c](sections/03-comparison.c) | 比較演算 |
| 第4節 | [sections/04-assignment.c](sections/04-assignment.c) | 代入・複合代入・前置後置 |
| 第5節 | [sections/05-logical.c](sections/05-logical.c) | 論理演算・短絡評価 |
| 第6節 | [sections/06-bitwise.c](sections/06-bitwise.c) | ビット演算 |
| 第6節の補足 | [sections/06-bitmask.c](sections/06-bitmask.c) | ビットマスク操作 |
| 第7節 | [sections/07-precedance.c](sections/07-precedance.c) | 演算子の優先順位（原本ファイル名を維持） |
| 第8節 | [sections/08-branch.c](sections/08-branch.c) | if / else if |
| 第9節 | [sections/09-switch.c](sections/09-switch.c) | switchと条件演算子 |
| 第10節 | [sections/10-input.c](sections/10-input.c) | scanfと入力値検証 |

上の「第○節」は学習カリキュラムとの対応を表します。**本人の各節実行報告が未確認のものも含む**ため、公開＝各節の検証完了ではありません。

## 章末総合演習

**未実施**。実際に本人が作って完成した場合に限り `final-exercise/` に掲載します。今は存在しない総合演習のソースを作りません。

## ビルド例
章フォルダで1ファイルずつコンパイルします。

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic sections/05-logical.c -o logical.exe
.\logical.exe
gcc -std=c17 -Wall -Wextra -Wpedantic sections/10-input.c -o input.exe
.\input.exe
```

## 既知の制限
- `05-logical.c` の出力に `%d/n` があり、本来の改行指定ではありません。
- `06-bitmask.c` / `06-bitwise.c` に出力ラベルの誤記があります。
- `07-precedance.c` の名称は学習当時のままです（通常は `precedence`）。
- `09-switch.c` は `default` を使用せず、あらかじめ定めた演算子のみ処理します。
- `10-input.c` は `scanf` の代入成功数を調べていますが、例えば `80abc` の余分な入力を拒否できるとは限りません。
- **検証**：今回の移行作業での実行・警告確認はNOT RUN。実行済みと未確認を区別します。
- **出典**：元のPrivateリポジトリ `okadai-aistudio/okadai-events/learning/c/c04/`。原本・履歴はそのままです。
