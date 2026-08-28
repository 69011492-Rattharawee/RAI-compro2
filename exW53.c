#include <stdio.h>

int main() {
    int num;

    while (1) {
        printf("Enter the number: ");
        scanf("%d", &num);

        if (num == 0) {
            printf("Exiting Program... Bye\n");
            break;
        }

        if (num % 2 == 0) {
            printf("%d is even.\n", num);
        } else {
            printf("%d is odd.\n", num);
        }
    }

    return 0;
}
