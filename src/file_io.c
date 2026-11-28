#include <stdio.h>
#include <stdlib.h>
#include "file_io.h"

void save_customers(const char *filename, const Customer *list, int count) {

    FILE *fp = fopen(filename, "wb");
    if (fp == NULL) {
        printf("Error: Could not open file for writing.\n");
        return;
    }

    fwrite(&count, sizeof(int), 1, fp);

    if (count > 0) {
        fwrite(list, sizeof(Customer), count, fp);
    }

    fclose(fp);
    printf("Data successfully saved to '%s'.\n", filename);
}

int load_customers(const char *filename, Customer **list) {

    FILE *fp = fopen(filename, "rb");
    if (fp == NULL) {
        return 0;
    }

    int count = 0;
    fread(&count, sizeof(int), 1, fp);

    if (count > 0) {
        *list = malloc(count * sizeof(Customer));
        if (*list != NULL) {
            fread(*list, sizeof(Customer), count, fp);
        }
    }

    fclose(fp);
    return count;
}
