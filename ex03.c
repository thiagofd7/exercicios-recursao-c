#include <stdio.h>

int somaCubos(int n)
{
    if (n <= 0)
        return 0;
    return n * n * n + somaCubos(n - 1);
}

int main()
{
    int n;

    printf("Digite n: ");
    scanf("%d", &n);

    printf("Soma dos cubos = %d\n", somaCubos(n));

    return 0;
}
