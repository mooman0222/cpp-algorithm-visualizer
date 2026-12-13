# コーディングテスト対策 — アルゴリズム集

paiza 等のコーディングテストで頻出のアルゴリズムを、仕組みごとに
「C++ コード（標準入出力で動く例題の解答）」＋「ブラウザでステップ再生できる HTML 可視化」＋「README 解説」でまとめた教材リポジトリです。

対象範囲の選定と経緯は [ALGORITHMS.md](ALGORITHMS.md) を参照してください（全22件: 基礎8件・中級パターン9件・応用5件）。

**GitHub Pages:** https://mooman0222.github.io/cpp-algorithm-visualizer/
（各アルゴリズムの可視化HTMLをブラウザで閲覧できます）

## 一覧

| # | アルゴリズム | カテゴリ | 可視化 |
|---|---|---|---|
| 1 | [線形探索（リニアサーチ）](01_linear_search/) | 基礎 | [01_linear_search/index.html](01_linear_search/index.html) |
| 2 | [二分探索（バイナリサーチ）](02_binary_search/) | 基礎 | [02_binary_search/index.html](02_binary_search/index.html) |
| 3 | [ソート（バブルソート）](03_sorting/) | 基礎 | [03_sorting/index.html](03_sorting/index.html) |
| 4 | [ハッシュマップ（頻度カウント）](04_hashmap/) | 基礎 | [04_hashmap/index.html](04_hashmap/index.html) |
| 5 | [累積和（プレフィックスサム）](05_prefix_sum/) | 基礎 | [05_prefix_sum/index.html](05_prefix_sum/index.html) |
| 6 | [スタック・キュー（括弧判定）](06_stack_queue/) | 基礎 | [06_stack_queue/index.html](06_stack_queue/index.html) |
| 7 | [ユークリッドの互除法](07_euclidean_gcd/) | 基礎 | [07_euclidean_gcd/index.html](07_euclidean_gcd/index.html) |
| 8 | [素数判定（エラトステネスの篩）](08_prime_sieve/) | 基礎 | [08_prime_sieve/index.html](08_prime_sieve/index.html) |
| 9 | [ツーポインタ／スライディングウィンドウ](09_two_pointers/) | 中級パターン | [09_two_pointers/index.html](09_two_pointers/index.html) |
| 10 | [全探索（bit全探索）](10_brute_force/) | 中級パターン | [10_brute_force/index.html](10_brute_force/index.html) |
| 11 | [深さ優先探索（DFS）](11_dfs/) | 中級パターン | [11_dfs/index.html](11_dfs/index.html) |
| 12 | [幅優先探索（BFS）](12_bfs/) | 中級パターン | [12_bfs/index.html](12_bfs/index.html) |
| 13 | [貪欲法（グリーディ）](13_greedy/) | 中級パターン | [13_greedy/index.html](13_greedy/index.html) |
| 14 | [動的計画法（DP）：ナップサック](14_dp/) | 中級パターン | [14_dp/index.html](14_dp/index.html) |
| 15 | [Union-Find（素集合データ構造）](15_union_find/) | 中級パターン | [15_union_find/index.html](15_union_find/index.html) |
| 16 | [ヒープ／優先度付きキュー（Top-K）](16_heap/) | 中級パターン | [16_heap/index.html](16_heap/index.html) |
| 17 | [バックトラッキング（部分和探索）](17_backtracking/) | 中級パターン | [17_backtracking/index.html](17_backtracking/index.html) |
| 18 | [クイックソート（分割統治ソート）](18_sorting_adv/) | 応用 | [18_sorting_adv/index.html](18_sorting_adv/index.html) |
| 19 | [ダイクストラ法（最短経路）](19_dijkstra/) | 応用 | [19_dijkstra/index.html](19_dijkstra/index.html) |
| 20 | [ワーシャル・フロイド法（全点対最短経路）](20_floyd_warshall/) | 応用 | [20_floyd_warshall/index.html](20_floyd_warshall/index.html) |
| 21 | [ベルマン・フォード法（負の重み対応）](21_bellman_ford/) | 応用 | [21_bellman_ford/index.html](21_bellman_ford/index.html) |
| 22 | [トポロジカルソート（依存関係の順序付け）](22_topological_sort/) | 応用 | [22_topological_sort/index.html](22_topological_sort/index.html) |

## 使い方

```bash
# C++ のコンパイルと実行（例: 二分探索）
g++ -std=c++17 -O2 -o /tmp/binsearch 02_binary_search/main.cpp
printf '8\n1 3 5 7 9 11 13 15\n11\n' | /tmp/binsearch

# 可視化は index.html をブラウザで開くだけ（外部ファイル・CDN不要）
open 02_binary_search/index.html
```

各フォルダの構成:

```
<algorithm>/
├── main.cpp    # 例題に対する解答（標準入出力）
├── index.html  # ステップ再生式の可視化（単体HTML）
└── README.md   # 問題文・計算量・つまずきポイント・参考リンク
```

## 学習の進め方（おすすめ順）

1. 基礎（#1〜#8）: 探索・ソート・ハッシュ・累積和・スタック・数学系を先に固める
2. 中級パターン（#9〜#17）: 問題文の言い回し → 解法パターンの対応を覚える
   - 「最短距離」→ BFS / 「全部つながっているか」→ DFS / Union-Find
   - 「最適な組み合わせ」→ 貪欲法か DP かを見極める

## 参考

- paiza コーディングテスト対策ストーリー: https://paiza.jp/pages/works/stories/cording_test
- paiza プログラミングスキルチェック: https://paiza.jp/challenges/info

※ 各例題は上記を参考にした自作問題です。
