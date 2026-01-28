#include <stdio.h>

int main() {
    int density, time_of_day, duration;
    
    printf("Enter traffic density (1-High, 2-Low): ");
    scanf("%d", &density);
    printf("Enter time (1-Morning/Evening, 2-Night): ");
    scanf("%d", &time_of_day);
    
    if (density == 1) {
        if (time_of_day == 1) {
            duration = 90;
        } else {
            duration = 60;
        }
    } else if (density == 2) {
        if (time_of_day == 1) {
            duration = 60;
        } else {
            duration = 30;
        }
    } else {
        printf("Error: Invalid density\n");
        return 0;
    }
    
    printf("Green Signal Duration: %d seconds\n", duration);
    
    return 0;
}
