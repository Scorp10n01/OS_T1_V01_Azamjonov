# OS — 1-topshiriq, 1-variant

## A qism
```bash
gcc -E hello.c -o hello.i
gcc -S hello.i -o hello.s
gcc -c hello.s -o hello.o
gcc hello.o -o hello
./hello
wc -c hello.c hello.i hello.s hello.o hello
```
## B qism
```bash
gcc -std=c11 -Wall -Wextra main.c -o main
./main
gcc -std=c11 -Wall -Wextra pointer.c -o pointer
./pointer
```
`tests/` ichida haqiqiy bajarilish natijalarining matnli yozuvlari va ulardan hosil qilingan rasmlar bor. Rasmlar real terminal skrinshoti emas. Kali Linuxda buyruqlarni bajarib skrinshot oling. GitHub nomi: OS_T1_V01_Familiya; public.
