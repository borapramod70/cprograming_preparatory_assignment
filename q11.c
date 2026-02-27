#include <stdio.h>

struct emp {
    char fname[20];
    char lname[20];
    double salary;
};

void emp_init(struct emp *e) {
    printf("Enter first name: ");
    scanf("%s", e->fname);
    printf("Enter last name: ");
    scanf("%s", e->lname);
    printf("Enter monthly salary: ");
    scanf("%lf", &e->salary);
}

void set_salary(struct emp *e, double sal) {
    e->salary = sal;
}

void emp_display(struct emp *e) {
    printf("%s %s - Monthly: %.2lf Yearly: %.2lf\n",
           e->fname, e->lname,
           e->salary, e->salary * 12);
}

int main() {
    struct emp e1, e2;

    emp_init(&e1);
    emp_init(&e2);

    printf("\nBefore Raise:\n");
    emp_display(&e1);
    emp_display(&e2);

    set_salary(&e1, e1.salary * 1.10);
    set_salary(&e2, e2.salary * 1.10);

    printf("\nAfter 10%% Raise:\n");
    emp_display(&e1);
    emp_display(&e2);

    return 0;
}