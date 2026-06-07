#include <stdio.h>

int MultipRec(int n1, int n2)
{
    if (n2 == 0)
        return 0;
    return n1 + MultipRec(n1, n2 - 1);
}

int main()
{
    int n1, n2;

    printf("Digite dois numeros: ");
    scanf("%d %d", &n1, &n2);

    printf("Multiplicacao = %d\n", MultipRec(n1, n2));

    return 0;
}
