# C02：C言語の基本（公開前レビュー用）

この章で学習者が実際に作成したソースコードです。以下は元の非公開リポジトリから**コード本文を変更せずに**コピーした公開候補です。

## 各節で作成したプログラム

| 節の目安 | コード | 内容 |
| --- | --- | --- |
| 導入・最初のプログラム | [sections/01-main.c](sections/01-main.c) | Hello Worldと標準出力 |
| 自己紹介プログラム | [sections/02-profile.c](sections/02-profile.c) | 複数行表示と文字列 |

※ C02の全カリキュラムがちょうど2節だったという意味ではありません。節番号は**公開用の成果物の順番**です。元の教材の節との完全な対応は追加検証が必要です。

## 章末総合演習

- **既存の成果物**：[sections/02-profile.c](sections/02-profile.c) は章末の本人制作課題として利用・評価された記録があります。節と章末を混同しないため、原本を重複コピーせず、このリンクから参照します。
- 評価結果・理解度回答は個人の学習記録にのみ保存し、この公開資料には転載しません。

## ビルド・実行
GCCが使えるWindows PowerShellの場合、章フォルダから次のように**1ファイルずつ**ビルドできます。

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic sections/01-main.c -o hello.exe
.\hello.exe
gcc -std=c17 -Wall -Wextra -Wpedantic sections/02-profile.c -o profile.exe
.\profile.exe
```

- **検証**：今回の移行作業ではビルド・実行ともにNOT RUN。本人の以前の実行報告は独立検証とは別。
- **公開前確認**：`profile.c` は公開名と将来の目標についての出力を含みます。作者がこの内容を公開してよいか確認してからマージします。
- **出典**：元のPrivateリポジトリ `okadai-aistudio/okadai-events` の `learning/c/c02/`。原本とGit履歴は変更していません。
