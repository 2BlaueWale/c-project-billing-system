#ifndef BILLING_H
#define BILLING_H

#include "customer.h"

float calculate_bill(float usage_minutes);
void billing_update_customer(Customer *c);

#endif
