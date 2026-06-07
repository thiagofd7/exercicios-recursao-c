#include <stdio.h>

int menor(int v[], int n)
{
    int m;

    if (n == 1)
        return v[0];

    m = menor(v, n - 1);

    if (v[n - 1] < m)
        return v[n - 1];
    return m;
}

int main()
{
    int n, i;
    int v[50];

    printf("Tamanho: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &v[i]);

    printf("Menor = %d\n", menor(v, n));

    return 0;
}
