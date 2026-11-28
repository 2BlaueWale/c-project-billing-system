#include <stdio.h>
#include <stdlib.h>
#include "customer.h"
#include "file_io.h"

void display_menu() {
    printf("\n--- Telecom Billing System ---\n");
    printf("1. Add Customer\n");
    printf("2. View All Customers\n");
    printf("3. Edit Customer\n");
    printf("4. Delete Customer\n");
    printf("5. Search Customer by Name\n");
    printf("6. Pay Bill\n");
    printf("0. Exit & Save\n");
    printf("Your choice: ");
}

int main() {
    Customer *customers = NULL;
    int customer_count = 0;
    int choice;

    const char *filename = "customers.dat";
    customer_count = load_customers(filename, &customers);

    while (1) {
        display_menu();
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                customer_add(&customers, &customer_count);
                break;
            case 2:
                customer_view_all(customers, customer_count);
                break;
            case 3:
                customer_edit(customers, customer_count);
                break;
            case 4:
                customer_delete(&customers, &customer_count);
                break;
            case 5:
                customer_search(customers, customer_count);
                break;
            case 6:
                customer_pay_bill(customers, customer_count);
                break;
            case 0:
                save_customers(filename, customers, customer_count);
                free(customers);
                return 0;
            default:
                printf("Invalid input.\n");
        }
    }
    return 0;
}
