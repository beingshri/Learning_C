//code of student expense tracker
#include<stdio.h>

int main()
{
    int n, i;
    float budget, expense, total = 0, remaining;

    printf("===== STUDENT EXPENSE TRACKER =====\n");

    printf("Enter your monthly budget: Rs. ");
    scanf("%f", &budget);

    printf("Enter number of expenses: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("Enter expense %d: Rs. ", i);
        scanf("%f", &expense);
        total = total + expense;
    }

    remaining = budget - total;

    printf("\n===== EXPENSE REPORT =====\n");
    printf("Total Budget    : Rs. %.2f\n", budget);
    printf("Total Expenses  : Rs. %.2f\n", total);
    printf("Remaining Money : Rs. %.2f\n", remaining);

    if(remaining < 0)
        printf("Warning! Budget exceeded.\n");
    else if(remaining == 0)
        printf("You used your complete budget!\n");
    else
        printf("Great! You are within your budget.\n");

    return 0;
}


