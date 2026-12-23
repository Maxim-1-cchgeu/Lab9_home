#define _USE_MATH_DEFINES

#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
    setlocale(LC_CTYPE, "RUS.UTF-8");
  
    int r;

    puts("Отрисовка прямоугольного треугольника");
    puts("Введите радиус описанной вокруг треугольника окружности:");
    scanf("%d", &r);

    do
    {
        double leg = 2 * r * cos(45 * M_PI / 180);
        for (int y = 1; y <= round(leg); y++)
        {
            for (int x = 1; x <= y; x++)
            {
                printf("*  ");
            }
            puts("");
        }

        printf("Продолжить? (Да - введите любое число, Нет - введите 0)\n");
        scanf("%d", &r);
    }
    while (r != 0);

    return 0;
}
