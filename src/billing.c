#include "billing.h"

#define RATE_PER_MINUTE 0.15f

float calculate_bill(float usage_minutes) {
    return usage_minutes * RATE_PER_MINUTE;
}

void billing_update_customer(Customer *c) {
    c->bill_amount = calculate_bill(c->usage_minutes);
}
