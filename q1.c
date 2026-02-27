#include <stdio.h>

int main() {
    int n, num, max;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter numbers:\n");

    scanf("%d", &max);   // first number as max

    for(int i = 1; i < n; i++) {
        scanf("%d", &num);
        if(num > max) {
            max = num;
        }
    }

    printf("Maximum number is: %d\n", max);

    return 0;
}