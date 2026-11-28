#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "customer.h"
#include "billing.h"

void customer_add(Customer **list, int *count) {
    Customer *new_list = realloc(*list, (*count + 1) * sizeof(Customer));
    if (new_list == NULL) {
        printf("Error: Memory could not be allocated.\n");
        return;
    }
    *list = new_list;

    Customer *c = &(*list)[*count];

    printf("\n--- Add New Customer ---\n");

    printf("Name: ");
    fgets(c->name, sizeof(c->name), stdin);
    c->name[strcspn(c->name, "\n")] = 0;

    printf("Phone Number: ");
    fgets(c->phone, sizeof(c->phone), stdin);
    c->phone[strcspn(c->phone, "\n")] = 0;

    printf("Usage (Minutes): ");
    scanf("%f", &c->usage_minutes);
    while (getchar() != '\n');

    c->id = *count + 1;
    c->is_paid = 0;
    billing_update_customer(c);

    (*count)++;
    printf("Customer '%s' successfully added (ID: %d).\n", c->name, c->id);
}

void customer_view_all(const Customer *list, int count) {
    if (count == 0) {
        printf("\nNo customers found.\n");
        return;
    }

    printf("\n--- All Customers ---\n");
    printf("%-5s | %-20s | %-15s | %-10s | %-10s\n", "ID", "Name", "Phone", "Minutes", "Bill");
    printf("-----------------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-5d | %-20s | %-15s | %-10.2f | %-.2f\n",
               list[i].id, list[i].name, list[i].phone, list[i].usage_minutes, list[i].bill_amount);
    }
}
