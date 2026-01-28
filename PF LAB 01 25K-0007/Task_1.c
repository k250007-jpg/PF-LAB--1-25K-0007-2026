#include <stdio.h>

int main() {
    float distance, rating, base_fare = 150, total_fare, per_km;
    int category, time, peak;
    
    printf("Enter distance (km): ");
    scanf("%f", &distance);
    printf("Enter category (1-Standard, 2-Premium): ");
    scanf("%d", &category);
    printf("Enter time (1-Peak 6PM-9PM, 2-Non-Peak): ");
    scanf("%d", &time);
    printf("Enter rating (1-5): ");
    scanf("%f", &rating);
    
    if (distance <= 0) {
        printf("Error: Invalid distance\n");
    } else if (rating < 1 || rating > 5) {
        printf("Error: Invalid rating\n");
    } else {
        if (category == 1) {
            per_km = 20;
            total_fare = base_fare + (distance * per_km);
            if (time == 1) {
                total_fare = total_fare * 1.25;
            }
            printf("Final Fare: Rs. %.2f\n", total_fare);
        } else if (category == 2) {
            if (time == 1) {
                if (rating >= 4) {
                    per_km = 35;
                    total_fare = base_fare + (distance * per_km);
                    total_fare = total_fare * 1.25;
                    printf("Final Fare: Rs. %.2f\n", total_fare);
                } else {
                    printf("Error: Premium peak rides require rating 4 or above\n");
                }
            } else {
                per_km = 35;
                total_fare = base_fare + (distance * per_km);
                printf("Final Fare: Rs. %.2f\n", total_fare);
            }
        } else {
            printf("Error: Invalid category\n");
        }
    }
    
    return 0;
}
