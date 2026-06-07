#include <stdio.h>

void mostrarVetor(int v[], int tam, int i)
{
    if (i == tam)
        return;
    printf("%d ", v[i]);
    mostrarVetor(v, tam, i + 1);
}

int main()
{
    int n, i;
    int v[50];

    printf("Tamanho do vetor: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }

    mostrarVetor(v, n, 0);
    printf("\n");

    return 0;
}
