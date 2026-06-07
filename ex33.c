#include <stdio.h>

void inverter(double v[], int inicio, int fim)
{
    double aux;

    if (inicio >= fim)
        return;

    aux = v[inicio];
    v[inicio] = v[fim];
    v[fim] = aux;

    inverter(v, inicio + 1, fim - 1);
}

int main()
{
    double v[100];
    int i;

    for (i = 0; i < 100; i++)
    {
        printf("v[%d]: ", i);
        scanf("%lf", &v[i]);
    }

    inverter(v, 0, 99);

    for (i = 0; i < 100; i++)
        printf("%.1lf ", v[i]);

    printf("\n");

    return 0;
}
