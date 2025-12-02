#include <stdio.h>

// Simple billing system for beginners
int main() {
    // Variables to store information
    char itemName[50];
    float price;
    int quantity;
    char moreItems;
    float total = 0;
    
    printf("========================================\n");
    printf("************WELCOME************\n");
    printf("========================================\n");
    printf("\n");
    
    // Ask for customer name
    char customerName[50];
    printf("Enter customer name: ");
    scanf(" %[^\n]", customerName);
    
    // Add items loop
    do {
        printf("\n");
        printf("Enter item name: ");
        scanf(" %[^\n]", itemName);
        
        printf("Enter price: $");
        scanf("%f", &price);
        
        printf("Enter quantity: ");
        scanf("%d", &quantity);
        
        // Calculate item total
        float itemTotal = price * quantity;
        total = total + itemTotal;
        
        // Show what was added
        printf("\nAdded: %s\n", itemName);
        printf("Price: $%.2f\n", price, quantity, itemTotal);
        printf("Current total: $%.2f\n", total);
        
        // Ask if they want to add more items
        printf("\nAdd another item? (Y/N): ");
        scanf(" %c", &moreItems);
        
    } while(moreItems == 'Y' || moreItems == 'y');
    
    printf("\n");
    printf("========================================\n");
    printf("            FINAL BILL\n");
    printf("========================================\n");
    
    // Display the bill
    printf("Customer: %s\n\n", customerName);
    printf("Total items cost: $%.2f\n", total);
    
    // Calculate tax (5%)
    float tax = total * 0.05;
    printf("Tax (5%%):         $%.2f\n", tax);
    
    // Calculate final total
    float finalTotal = total + tax;
    printf("----------------------------------------\n");
    printf("FINAL TOTAL:      $%.2f\n", finalTotal);
    printf("========================================\n");
    printf("\n");
    
    
    int choice;
    printf("\nWhat would you like to do next?\n");
    printf("1. Print another bill\n");
    printf("2. Exit\n");
    printf("Enter choice (1 or 2): ");
    scanf("%d", &choice);
    
    if(choice == 1) {
        // Clear screen and start again
        printf("\nStarting new bill...\n");
        printf("\nPress Enter to continue...");
        getchar(); // Clear input
        getchar();
        
        
        main();
    }
    
    printf("\nHave a nice day!!\n");
    return 0;
}