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

int customer_find_index(const Customer *list, int count, int id) {
    for (int i = 0; i < count; i++) {
        if (list[i].id == id) {
            return i;
        }
    }
    return -1;
}

void customer_edit(Customer *list, int count) {
    if (count == 0) {
        printf("\nNo customers to edit.\n");
        return;
    }

    int id;
    printf("\nEnter Customer ID to edit: ");
    scanf("%d", &id);
    while (getchar() != '\n');

    int index = customer_find_index(list, count, id);
    if (index == -1) {
        printf("Customer with ID %d not found.\n", id);
        return;
    }

    Customer *c = &list[index];
    printf("\nEditing Customer: %s\n", c->name);

    printf("New Name (leave empty to keep '%s'): ", c->name);
    char buffer[50];
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = 0;
    if (strlen(buffer) > 0) {
        strcpy(c->name, buffer);
    }

    printf("New Usage (Minutes) (enter -1 to keep %.2f): ", c->usage_minutes);
    float new_usage;
    scanf("%f", &new_usage);
    while (getchar() != '\n');

    if (new_usage >= 0) {
        c->usage_minutes = new_usage;
        billing_update_customer(c);
    }

    printf("Customer updated successfully.\n");
}

void customer_delete(Customer **list, int *count) {
    if (*count == 0) {
        printf("\nNo customers to delete.\n");
        return;
    }

    int id;
    printf("\nEnter Customer ID to delete: ");
    scanf("%d", &id);
    while (getchar() != '\n');

    int index = customer_find_index(*list, *count, id);
    if (index == -1) {
        printf("Customer with ID %d not found.\n", id);
        return;
    }

    for (int i = index; i < *count - 1; i++) {
        (*list)[i] = (*list)[i + 1];
    }

    (*count)--;

    if (*count > 0) {
        Customer *new_list = realloc(*list, (*count) * sizeof(Customer));
        if (new_list != NULL) {
            *list = new_list;
        }
    } else {
        free(*list);
        *list = NULL;
    }

    printf("Customer deleted successfully.\n");
}
