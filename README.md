# DP-Week2-5224600044-Fiqri-Ramdhani
# Task 1 – Run Session Simulation
## Overview

Program ini mensimulasikan sebuah run sederhana selama tiga ronde yang terinspirasi dari struktur gameplay Balatro. Setiap ronde mengikuti urutan fase yang sama: generate input, compute base score, compute reward, update money, shop phase, dan advance round.

## Invariant
Invariant dari program ini adalah loop tiga ronde yang memiliki urutan fase yang tetap. Urutan tersebut adalah:
- Generate input
- Compute base score
- Compute reward
- Update money
- Shop phase
- Advance round

Struktur ini diimplementasikan di dalam class RunSession.

## Mutable
Bagian yang dapat berubah dalam sistem ini adalah cara input dihasilkan, cara skor dihitung, dan cara reward ditentukan. Bagian tersebut dipisahkan melalui interface seperti IInputGenerator, IScoringRule, dan IRewardRule. program dapat diganti dengan mengganti implementasi class tanpa mengubah struktur utama program.

## When you replaced the InputGenerator, why didn’t RunSession change?
Ketika mengganti generator input dari FixedInputGenerator menjadi RandomInputGenerator, class RunSession tidak perlu diubah. Hal ini karena RunSession hanya berinteraksi dengan interface IInputGenerator, sehingga implementasi yang berbeda dapat digunakan tanpa mempengaruhi alur program.

## Why Logic Should Not Be in RunSession

Jika logika scoring atau reward ditempatkan langsung di dalam RunSession, maka class tersebut akan memiliki terlalu banyak tanggung jawabdan membuat program lebih sulit dikembangkan.
