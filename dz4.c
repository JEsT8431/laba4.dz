#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_WARNINGS

void main() {
    setlocale(LC_ALL, "RUS");
    int A, B, C, result;

    puts("Введите массу первого ингредиента (A): ");
    scanf("%d", &A);
    puts("Введите массу второго ингредиента (B): ");
    scanf("%d", &B);
    puts("Введите массу третьего ингредиента (C): ");
    scanf("%d", &C);

    result = ((A % 3 == 0) && (B % 3 == 0) && (C % 3 == 0));

    printf("Ðåçóëüòàò ýêñïåðèìåíòà (1 — ðåàêöèÿ ïîøëà, 0 — ðåàêöèè íåò): %d", result);
}
