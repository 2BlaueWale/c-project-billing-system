#ifndef FILE_IO_H
#define FILE_IO_H

#include "customer.h"

void save_customers(const char *filename, const Customer *list, int count);

int load_customers(const char *filename, Customer **list);

#endif
