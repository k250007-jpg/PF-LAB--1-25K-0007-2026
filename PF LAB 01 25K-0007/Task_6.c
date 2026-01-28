#include <stdio.h>

int main() {
    float income;
    int employment, credit_score;
    
    printf("Enter monthly income: ");
    scanf("%f", &income);
    printf("Enter employment status (1-Permanent, 2-Temporary): ");
    scanf("%d", &employment);
    printf("Enter credit score: ");
    scanf("%d", &credit_score);
    
    if (income >= 80000) {
        if (employment == 1) {
            if (credit_score >= 700) {
                printf("Loan Approved\n");
            } else {
                printf("Loan Rejected: Credit score below 700\n");
            }
        } else {
            printf("Loan Rejected: Not permanent employment\n");
        }
    } else {
        printf("Loan Rejected: Income below Rs. 80,000\n");
    }
    
    return 0;
}
