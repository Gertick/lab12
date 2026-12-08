#include <stdio.h>
#include <locale.h>

void task1()
{
    char c = 'A', * pc = &c;
    int i = 10, * pi = &i;
    double d = 3.14, * pd = &d;

    printf("Размер указателя на char:   %zu байт\n", sizeof(pc));
    printf("Размер указателя на int:    %zu байт\n", sizeof(pi));
    printf("Размер указателя на double: %zu байт\n", sizeof(pd));
    

}


void task2()
{

    float PI = 3.14159, * p1, * p2;

    p1 = p2 = &PI;

    printf("По адресу p1=%p хранится *p1=%g\n", p1, *p1);

    printf("По адресу p2=%p хранится *p2=%g\n", p2, *p2);

}

task3()
{
    int x = 5, *pa = &x;
    printf("=== int (шаг %zu байт) ===\n", sizeof(int));
    printf("Старт:  адрес=%p, значение=%d\n", (void*)pa, *pa);
    pa++;
    printf("pa++:   адрес=%p (сдвиг на +%zu байт)\n", (void*)pa, sizeof(int));
    pa--;
    printf("pa--:   адрес=%p, значение=%d\n\n", (void*)pa, *pa);

    double d = 5.0, * pd = &d;
    printf("=== double (шаг %zu байт) ===\n", sizeof(double));
    printf("Старт:  адрес=%p, значение=%g\n", (void*)pd, *pd);
    pd++;
    printf("pd++:   адрес=%p (сдвиг на +%zu байт)\n", (void*)pd, sizeof(double));
    pd--;
    printf("pd--:   адрес=%p, значение=%g\n\n", (void*)pd, *pd);

    char c = 'A', * pc = &c;
    printf("=== char (шаг %zu байт) ===\n", sizeof(char));
    printf("Старт:  адрес=%p, символ=%c\n", (void*)pc, *pc);
    pc++;
    printf("pc++:   адрес=%p (сдвиг на +%zu байт)\n", (void*)pc, sizeof(char));
    pc--;
    printf("pc--:   адрес=%p, символ=%c\n\n", (void*)pc, *pc);

    long double ld = 5.0L, * pld = &ld;
    printf("=== long double (шаг %zu байт) ===\n", sizeof(long double));
    printf("Старт:  адрес=%p, значение=%Lg\n", (void*)pld, *pld);
    pld++;
    printf("pld++:  адрес=%p (сдвиг на +%zu байт)\n", (void*)pld, sizeof(long double));
    pld--;
    printf("pld--:  адрес=%p, значение=%Lg\n\n", (void*)pld, *pld);

    short unsigned int sui = 5u, * psui = &sui;
    printf("=== short unsigned int (шаг %zu байт) ===\n", sizeof(short unsigned int));
    printf("Старт:  адрес=%p, значение=%u\n", (void*)psui, (unsigned int)*psui);
    psui++;
    printf("psui++: адрес=%p (сдвиг на +%zu байт)\n", (void*)psui, sizeof(short unsigned int));
    psui--;
    printf("psui--: адрес=%p, значение=%u\n\n", (void*)psui, (unsigned int)*psui);

    _Bool b = 1, * pb = &b;
    printf("=== _Bool (шаг %zu байт) ===\n", sizeof(_Bool));
    printf("Старт:  адрес=%p, значение=%d\n", (void*)pb, (int)*pb);
    pb++;
    printf("pb++:   адрес=%p (сдвиг на +%zu байт)\n", (void*)pb, sizeof(_Bool));
    pb--;
    printf("pb--:   адрес=%p, значение=%d\n", (void*)pb, (int)*pb);
}

void task4()
{
    float array[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.10f };
    float *ptr_a;

    printf("Задание 4.1:\n");
    printf("array      = %p\n", (void*)array);
    printf("&array[0]  = %p\n", (void*)&array[0]);
    printf("&array     = %p\n\n", (void*)&array);

    printf("Задание 4.2:\n");
    ptr_a = array;
    printf("Старт:      ptr_a = %p, *ptr_a = %.2f\n", (void*)ptr_a, *ptr_a);

    ptr_a++;
    printf("ptr_a++:    ptr_a = %p, *ptr_a = %.2f\n", (void*)ptr_a, *ptr_a);

    printf("ptr_a + 4:  ptr_a+4 = %p, *(ptr_a+4) = %.2f\n", (void*)(ptr_a + 4), *(ptr_a + 4));

    printf("ptr_a - 2:  ptr_a-2 = %p, *(ptr_a-2) = %.2f\n\n", (void*)(ptr_a - 2), *(ptr_a - 2));

    printf("Задание 4.3:\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
    {
        printf("ptr_a = %p, *ptr_a = %.2f\n", (void*)ptr_a, *ptr_a);
    }
    printf("\n");

    printf("Задание 4.4:\n");
    for (ptr_a = array + 9; ptr_a >= array; ptr_a--)
    {
        printf("ptr_a = %p, *ptr_a = %.2f\n", (void*)ptr_a, *ptr_a);
    }
}

void task5()
{
    int x = 0x12345678;
    int* prt = &x;
    unsigned char* a = (unsigned char*)prt;
    unsigned char* a1 = a + 3;
    unsigned char* a2 = a + 2;
    unsigned char* a3 = a + 1;
    unsigned char* a4 = a;

    printf("Исходный пример (0x12345678):\n");
    printf("%.2x\n%.2x\n%.2x\n%.2x\n\n", *a1, *a2, *a3, *a4);

    int val_int = 12345;
    float val_float = 12345.0f;
    double val_double = 12345.0;

    printf("int 12345 (%zu байт): ", sizeof(val_int));
    a = (unsigned char*)&val_int;
    for (size_t i = sizeof(val_int); i > 0; i--)
        printf("%.2x ", a[i - 1]);
    printf("\n");

    printf("float 12345.0 (%zu байт): ", sizeof(val_float));
    a = (unsigned char*)&val_float;
    for (size_t i = sizeof(val_float); i > 0; i--)
        printf("%.2x ", a[i - 1]);
    printf("\n");

    printf("double 12345.0 (%zu байт): ", sizeof(val_double));
    a = (unsigned char*)&val_double;
    for (size_t i = sizeof(val_double); i > 0; i--)
        printf("%.2x ", a[i - 1]);
    printf("\n");
}

void homework() {
    char v_char = 0;
    short int v_short = 0;
    unsigned short int v_ushort = 0;
    int v_int = 0;
    unsigned char v_uchar = 0;
    wchar_t v_wchar = 0;
    long long int v_llong = 0;
    size_t v_size = 0;
    float v_float = 0;
    double v_double = 0;
    signed int v_sint = 0;

    printf("1)  char               = %d байт\n", (int)((char*)(&v_char + 1) - (char*)&v_char));
    printf("2)  short int          = %d байт\n", (int)((char*)(&v_short + 1) - (char*)&v_short));
    printf("3)  unsigned short int = %d байт\n", (int)((char*)(&v_ushort + 1) - (char*)&v_ushort));
    printf("4)  int                = %d байт\n", (int)((char*)(&v_int + 1) - (char*)&v_int));
    printf("5)  unsigned char      = %d байт\n", (int)((char*)(&v_uchar + 1) - (char*)&v_uchar));
    printf("6)  wchar_t            = %d байт\n", (int)((char*)(&v_wchar + 1) - (char*)&v_wchar));
    printf("7)  long long int      = %d байт\n", (int)((char*)(&v_llong + 1) - (char*)&v_llong));
    printf("8)  size_t             = %d байт\n", (int)((char*)(&v_size + 1) - (char*)&v_size));
    printf("9)  float              = %d байт\n", (int)((char*)(&v_float + 1) - (char*)&v_float));
    printf("10) double             = %d байт\n", (int)((char*)(&v_double + 1) - (char*)&v_double));
    printf("11) signed int         = %d байт\n", (int)((char*)(&v_sint + 1) - (char*)&v_sint));
}

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    task1();
    printf("\n");

    task2();
    printf("\n");

    task3();
    printf("\n");

    task4();
    printf("\n");

    task5();
    printf("\n");

    homework();
}