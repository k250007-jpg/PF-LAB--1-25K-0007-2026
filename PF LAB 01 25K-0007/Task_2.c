#include <stdio.h>

int main() {
    int program, credits, disciplinary;
    float cgpa, fee_per_credit, total_fee, scholarship = 0;
    
    printf("Enter program (1-CS, 2-Engineering, 3-Business): ");
    scanf("%d", &program);
    printf("Enter credit hours: ");
    scanf("%d", &credits);
    printf("Enter CGPA: ");
    scanf("%f", &cgpa);
    printf("Disciplinary status (1-Clear, 2-Probation): ");
    scanf("%d", &disciplinary);
    
    if (program == 1) {
        fee_per_credit = 8000;
    } else if (program == 2) {
        fee_per_credit = 9000;
    } else if (program == 3) {
        fee_per_credit = 7000;
    } else {
        printf("Error: Invalid program\n");
        return 0;
    }
    
    total_fee = credits * fee_per_credit;
    
    if (credits > 18) {
        total_fee = total_fee + 15000;
    }
    
    if (disciplinary == 1) {
        if (cgpa >= 3.7) {
            scholarship = 0.5;
        } else if (cgpa >= 3.3 && cgpa <= 3.69) {
            scholarship = 0.25;
        } else {
            scholarship = 0;
        }
    } else {
        scholarship = 0;
    }
    
    total_fee = total_fee * (1 - scholarship);
    printf("Final Fee: Rs. %.2f\n", total_fee);
    
    return 0;
}
