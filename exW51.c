#include <stdio.h>

int main() {
    int i, num, sum = 0;

    for (i = 1; i <= 10; i++) {
        printf("%d.Enter the number: ", i);
        scanf("%d", &num);
        sum += num;
    }

    printf("total sum is %d\n", sum);
    printf("Average is %.2f\n", (double)sum / 10);

    return 0;
}
