# IF Statement

IF statement membantu mengecek kondisi tertentu dan jika kondisi tersebut `true`, maka blok kode tertentu (yang dibungkus dalam `if`) akan dieksekusi.

- **Single-way decision making**
- Eksekusi blok kode bergantung pada kondisi

## Sintaks:
```c
if (condition) {
    // statement(s) yang akan dieksekusi jika condition TRUE
}
```

# IF-ELSE Statement

**IF-ELSE statement** memiliki dua blok kode - satu untuk menangani kondisi sukses dan yang lain untuk kondisi gagal.

- **Two-way decision making**
- Memberikan alternatif eksekusi

## Sintaks:
```c
if (condition) {
    // statement(s) jika condition TRUE
} else {
    // statement(s) jika condition FALSE
}
```

# ELSE-IF Ladder (IF-ELSE IF-ELSE)

- **Multi-way decision making**
- Else-if statement memungkinkan program melakukan multiple conditional checks dimana setiap kondisi dicek secara berurutan
- Hanya satu blok yang akan dieksekusi, dan berhenti pada kondisi pertama yang TRUE

## Sintaks:
```c
if (condition1) {
    // statement(s) jika condition1 TRUE
} else if (condition2) {
    // statement(s) jika condition2 TRUE
} else if (condition3) {
    // statement(s) jika condition3 TRUE
} else {
    // statement(s) jika semua kondisi FALSE
}
```

# Nested IF Statements

**Nested if** adalah IF statement di dalam IF statement lainnya.

- Digunakan untuk kondisi yang kompleks
- Memerlukan indentasi (penulisan) yang jelas

## Sintaks:
```c
if (condition1) {
    // outer if body
    if (condition2) {
        // inner if body
    } else {
        // inner else body
    }
} else {
    // outer else body
}
```

# SWITCH-CASE Statement

**Switch-case statement** adalah decision-making statement yang menyederhanakan multi-way choices dengan mengevaluasi single variable terhadap multiple values.

- Switch statement memungkinkan kita mengeksekusi satu blok kode di antara banyak alternatif
- Alternative yang lebih rapi untuk else-if ladder
- Switch Expression biasanya berupa variabel
- Case Label berupa constant values
- Jika tidak menggunakan break statement, semua statements setelah matching label juga akan dieksekusi
- Jika nilai yang dimasukkan user tidak cocok dengan case manapun dalam switch case, kode dalam default block akan dieksekusi

## Sintaks:
```c
switch (expression) {
    case constant1:
        // statement(s)
        break;
    case constant2:
        // statement(s)
        break;
    case constant3:
        // statement(s)
        break;
    default:
        // statement(s)
}
```

# Ternary (Conditional) Operator

**Ternary operator** mengambil 3 operands (`condition`, `expression1` dan `expression2`), oleh karena itu dinamai ternary operator.

- Ternary operator adalah shorthand method untuk menulis simple if/else statement

## Sintaks:
```c
condition ? expression1 : expression2;
```

## Cara Kerja:
1. **Step 1:** `condition` adalah kondisi yang akan dievaluasi (bernilai `true` atau `false`).
2. **Step 2A:** Jika `condition` bernilai `true`, maka `expression1` akan dieksekusi.
3. **Step 2B:** Jika `condition` bernilai `false`, maka `expression2` akan dieksekusi.
4. **Step 3:** Hasil dari `expression1` atau `expression2` akan dikembalikan sebagai output.
