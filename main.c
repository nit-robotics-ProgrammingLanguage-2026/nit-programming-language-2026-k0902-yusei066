#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    double out;
    
    scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }

    for (i = 0; i < NUM; i++) {
        sum += data[i];
    }

    out = (double)sum / NUM;
    printf("%.2f\n", out);

    return 0;
}
