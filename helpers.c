//helpers.c
#include <stdio.h>
#include <stdint.h>

/*Print array*/
static void print_array(const size_t a[], size_t n)
{
    for (size_t i = 0; i < n; i++)
        printf("%zu%s", a[i], i + 1 < n ? " " : "\n");
}

int main ()
{
    return 0;
}