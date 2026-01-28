#include <stdio.h>

int main() {
    int role, experience;
    
    printf("Enter role (1-Professor, 2-Lecturer): ");
    scanf("%d", &role);
    printf("Enter years of experience: ");
    scanf("%d", &experience);
    
    if (role == 1) {
        if (experience >= 5) {
            printf("Duty: Main Hall\n");
        } else {
            printf("Duty: Classroom\n");
        }
    } else if (role == 2) {
        if (experience >= 3) {
            printf("Duty: Classroom\n");
        } else {
            printf("Duty: Assist Senior Invigilator\n");
        }
    } else {
        printf("Error: Invalid role\n");
    }
    
    return 0;
}
