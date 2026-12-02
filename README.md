# Лабораторная работа 8 (MASM + C++)

Вариант 8. Подпрограмма `perimeter` (соглашение `C`) вычисляет периметр прямоугольного треугольника по двум катетам: a + b + √(a² + b²). Результат типа double возвращается в ST(0). Нужно сравнить периметры двух треугольников.

## Файлы

- `perim.asm` / `perim.lst` — подпрограмма `perimeter` и её листинг
- `lab8.asm` / `lab8.lst` — вызов из ассемблера: катеты (5, 12) и (7, 9); код возврата 1 — больше у первого, 2 — у второго, 0 — равны. Здесь получается **1** (30 против ≈27.4).
- `lab8.cpp` — вызов из C++ (`extern "C" double perimeter(int a, int b);`), катеты вводятся с клавиатуры
- `Отчет_лаб8.docx` — отчёт

`lab8.asm` и `lab8.cpp` — два разных варианта главной программы, у обоих есть `main`. В один проект кладётся **perim.asm + lab8.asm** или **perim.asm + lab8.cpp**, но не все три сразу.

## Как собрать в Visual Studio (x86)

1. Создать пустой проект C++ (**Empty Project**).
2. ПКМ по проекту → **Build Dependencies → Build Customizations…** → отметить **masm**.
3. Добавить `.asm`-файлы в проект (Source Files → Add → Existing Item). В свойствах файла *Item Type* должно быть **Microsoft Macro Assembler**.
4. Платформа — **x86** (Win32), не x64.
5. Properties → Linker → System → SubSystem: **Console**.
6. Для листинга: Properties → Microsoft Macro Assembler → Listing File → *Generate Listing* = **Yes**.
7. Собрать и запустить (F5). Результат — код возврата процесса, он виден в окне Output: `exited with code N`.
