#include <stdio.h>

void crescente(int atual, int n)
{
    if (atual > n)
        return;
    printf("%d ", atual);
    crescente(atual + 1, n);
}

int main()
{
    int n;

    printf("Digite N: ");
    scanf("%d", &n);

    crescente(0, n);
    printf("\n");

    return 0;
}
