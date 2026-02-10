#include <stdio.h>

int main() {
    int n;

    printf("Saisir un entier positif : ");
    scanf("%d", &n);

    printf("Table de multiplication de %d :\n", n);

    for (int i = 1; i <= 10; i++) {
    printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}

