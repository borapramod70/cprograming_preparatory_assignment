#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5, total, avg;

    printf("Enter marks of 5 subjects:\n");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    avg = total / 5;

    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", avg);

    if(avg >= 90)
        printf("Grade: Ex");
    else if(avg >= 80)
        printf("Grade: A");
    else if(avg >= 70)
        printf("Grade: B");
    else if(avg >= 60)
        printf("Grade: C");
    else
        printf("Grade: F");

    return 0;
}