#include <stdio.h>

int main() {
    int designation, overtime;
    float base_salary, total_salary, overtime_pay = 0;
    
    printf("Enter designation (1-Manager, 2-Engineer, 3-Technician): ");
    scanf("%d", &designation);
    printf("Enter overtime hours: ");
    scanf("%d", &overtime);
    
    if (designation == 1) {
        base_salary = 120000;
    } else if (designation == 2) {
        base_salary = 80000;
    } else if (designation == 3) {
        base_salary = 50000;
    } else {
        printf("Error: Invalid designation\n");
        return 0;
    }
    
    if (overtime > 0) {
        if (overtime <= 20) {
            overtime_pay = overtime * 1000;
        } else {
            overtime_pay = (20 * 1000) + ((overtime - 20) * 1500);
        }
    }
    
    total_salary = base_salary + overtime_pay;
    printf("Final Salary: Rs. %.2f\n", total_salary);
    
    return 0;
}
