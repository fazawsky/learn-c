## Comparison operator

| Operator | Deskripsi | Contoh | Output |
|----------|-----------|--------|--------|
| == | Sama dengan (Equal to) | x == y | true jika x sama dengan y |
| != | Tidak sama dengan (Not equal to) | x != y | true jika x tidak sama dengan y |
| > | Lebih besar dari (Greater than) | x > y | true jika x lebih besar dari y |
| < | Lebih kecil dari (Less than) | x < y | true jika x lebih kecil dari y |
| >= | Lebih besar atau sama dengan | x >= y | true jika x lebih besar atau sama dengan y |
| <= | Lebih kecil atau sama dengan | x <= y | true jika x lebih kecil atau sama dengan y |

## Compound assignment

| Operator | Deskripsi | Contoh | Ekspresi Ekuivalen |
|----------|-----------|--------|-------------------|
| += | Penjumlahan dan penugasan | x += 5 | x = x + 5 |
| -= | Pengurangan dan penugasan | x -= 5 | x = x - 5 |
| *= | Perkalian dan penugasan | x *= 5 | x = x * 5 |
| /= | Pembagian dan penugasan | x /= 5 | x = x / 5 |
| %= | Modulus dan penugasan | x %= 5 | x = x % 5 |

## Hirarki Operator (Operator Precedence)

Hirarki operator (operator precedence) adalah urutan prioritas yang menentukan operator mana yang dievaluasi terlebih dahulu dalam suatu ekspresi. Operator dengan prioritas lebih tinggi akan dievaluasi sebelum operator dengan prioritas lebih rendah.

| Tingkat Prioritas | Operator | Deskripsi | Associativity |
|-------------------|----------|-----------|---------------|
| 1 (Tertinggi) | `()` | Grouping (tanda kurung) | Left-to-right |
| 2 | `++`, `--`, `!`, `-` | Unary (increment, negasi, NOT) | Right-to-left |
| 3 | `*`, `/`, `%` | Perkalian, pembagian, modulus | Left-to-right |
| 4 | `+`, `-` | Penjumlahan, pengurangan | Left-to-right |
| 5 | `<`, `<=`, `>`, `>=` | Operator relasional | Left-to-right |
| 6 | `==`, `!=` | Operator perbandingan | Left-to-right |
| 7 | `&&` | Logical AND | Left-to-right |
| 8 (Terendah) | `=`, `+=`, `-=`, `*=`, `/=`, `%=` | Assignment (penugasan) | Right-to-left |

## Truth Table untuk AND (&&)

| A | B | A && B |
|---|---|--------|
| TRUE | TRUE | TRUE |
| TRUE | FALSE | FALSE |
| FALSE | TRUE | FALSE |
| FALSE | FALSE | FALSE |

## Truth Table untuk OR (||)

| A | B | A \|\| B |
|---|---|----------|
| TRUE | TRUE | TRUE |
| TRUE | FALSE | TRUE |
| FALSE | TRUE | TRUE |
| FALSE | FALSE | FALSE |

## Truth Table untuk NOT (!)

| A | !A |
|---|----|
| TRUE | FALSE |
| FALSE | TRUE |
