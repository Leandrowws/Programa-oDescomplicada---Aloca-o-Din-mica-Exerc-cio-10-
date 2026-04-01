#include<stdio.h>
#include<stdlib.h>

int main()
{
    
    int num;
    printf("Quantos valores quer alocar (Deve ser 10 ou mais)");
    scanf("%d", &num);

    while(num<10) {
    printf("Quantos valores quer alocar (Deve ser 10 ou mais)");
    scanf("%d", &num);
    }

    double *vetor = (double*)malloc(num * sizeof(double));

    for(int i=0; i<10;i++)
        vetor[i] = rand() % 100;

    for(int i=0; i<10;i++)
        printf("%lf ", vetor[i]);

        free(vetor);

    return 0;
}
