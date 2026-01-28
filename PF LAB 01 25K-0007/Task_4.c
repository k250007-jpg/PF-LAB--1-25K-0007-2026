#include <stdio.h>

int main() {
    int customer_type;
    float order_value, discount, delivery, final_amount;
    
    printf("Enter customer type (1-Regular, 2-Premium): ");
    scanf("%d", &customer_type);
    printf("Enter order value: ");
    scanf("%f", &order_value);
    
    if (customer_type == 1) {
        discount = 0.05;
    } else if (customer_type == 2) {
        discount = 0.10;
    } else {
        printf("Error: Invalid customer type\n");
        return 0;
    }
    
    final_amount = order_value * (1 - discount);
    
    if (order_value >= 5000) {
        delivery = 0;
    } else {
        delivery = 300;
    }
    
    final_amount = final_amount + delivery;
    printf("Final Amount: Rs. %.2f\n", final_amount);
    
    return 0;

