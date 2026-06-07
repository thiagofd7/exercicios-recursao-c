#include <stdio.h>

void paresCrescente(int atual, int n)
{
    if (atual > n)
        return;
    printf("%d ", atual);
    paresCrescente(atual + 2, n);
}

int main()
{
    int n;

    printf("Digite N par: ");
    scanf("%d", &n);

    paresCrescente(0, n);
    printf("\n");

    return 0;
}
