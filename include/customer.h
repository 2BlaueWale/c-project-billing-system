#ifndef CUSTOMER_H
#define CUSTOMER_H

typedef struct {
    int id;
    char name [50];
    char phone [20];
    float usage_minutes;
    float bill_amount;
    int is_paid;
} Customer;

void customer_add(Customer **list, int *count);
void customer_view_all(const Customer *list, int count);

int customer_find_index(const Customer *list, int count, int id);

void customer_edit(Customer *list, int count);

void customer_delete(Customer **list, int *count);

void customer_search(const Customer *list, int count);

void customer_pay_bill(Customer *list, int count);

#endif
