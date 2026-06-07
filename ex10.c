#include <stdio.h>

void paresDecrescente(int n)
{
    if (n < 0)
        return;
    printf("%d ", n);
    paresDecrescente(n - 2);
}

int main()
{
    int n;

    printf("Digite um N par: ");
    scanf("%d", &n);

    paresDecrescente(n);
    printf("\n");

    return 0;
}
