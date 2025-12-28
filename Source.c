#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include <stdbool.h>
#include <time.h>
#include <io.h.>
#include <string.h>
#define _USE_MATH_DEFINES

typedef struct float_int
{
    float a;
    int b;
} f_i;


f_i get_float(char fname[20]);
FILE* transformation_f(char fname[20]);

int main()
{
    setlocale(LC_ALL, "RUS");

    char fname_1[20] = "";// имя файла
    char fname_2[20] = "";// имя файла
    char fname_3[20] = "";// имя файла
    char rashir[5] = ".txt\0";
    int choice;
    f_i struct_1;
    while (1) {

        system("cls");
        puts("Выберите задание: (1..2; 10 - выход)");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            puts("Введите имя файла для подсчёта чисел и суммы чисел в нём (например, number ): ");
            scanf("%s", &fname_1);
            strcat(fname_1, rashir);
            struct_1 = get_float(fname_1);
            printf("Сумма чисел в файле %s = %.1f (всего чисел %d)\n", fname_1, struct_1.a, struct_1.b);
            system("pause");
            continue;


        case 2:

            puts("Введите имя файла, где указаны рациональные числа, над к-ми необходимо выполнить арифметические дей-я: ");
            scanf("%s", &fname_2);
            
            transformation_f(fname_2);
            puts("Арифметические деуйствия выполнены над числами. Создан новый файл");
            system("pause");
            continue;


            continue;

        case 10: break;

        default: puts("Ошибка ввода"); continue;
        }
    }
    return 0;
}

f_i get_float(char fname[20])
{
    FILE* input;
    f_i structt = { 0., 0};

    if ((input = fopen(fname, "r")) == NULL)
    {
        printf("Ошибка открытия файла для записи");
        return structt;
    }
    float sum = 0;


    while (!feof(input))
    {
        fscanf(input,"%f", &structt.a);
        sum += structt.a;
        structt.b++;
    }
    structt.a = sum;
    fclose(input);
    return structt;
}

FILE* transformation_f(char fname[20])
{
    FILE* input;
    FILE* output;
    float a;
    int b;
    char dop_out[15] = "parity1";
    char rashir[5] = ".txt\0";
    char in_name[30], out_namep[30];
    char aa;

    strcpy(in_name, fname);
    strcat(in_name,rashir); // сформировали имя входного файла


    if ((input = fopen(in_name, "r")) == NULL)
    {
        printf("Ошибка открытия файла для чтения");
        return input;
    }
    
    strcpy(out_namep, fname);
    strcat(out_namep, dop_out);
    strcat(out_namep, rashir); // сформировали имя выходного файла

    if ((output = fopen(out_namep, "wt")) == NULL)
    {
        printf("Ошибка открытия файла для записи");
        return output;
    }


    while (!feof(input))
    {
        fscanf(input, "%f", &a);
        b = (int)(a * 0.3);
        fprintf(output, "%d\n", b);

    }

    fclose(input);
    fclose(output);

    return  output;
}