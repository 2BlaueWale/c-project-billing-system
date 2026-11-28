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

#endif
