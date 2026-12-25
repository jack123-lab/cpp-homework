#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Country {
    char name[76];
    int count;
};

int cmp(const void *a, const void *b) {
    return strcmp(((struct Country*)a)->name,
                  ((struct Country*)b)->name);
}

int main() {
    int n;
    scanf("%d", &n);

    struct Country c[2000];
    int size = 0;

    char country[76];
    char line[100];

    getchar();

    for (int i = 0; i < n; i++) {
        fgets(line, sizeof(line), stdin);

        sscanf(line, "%s", country);

        int found = 0;

        for (int j = 0; j < size; j++) {
            if (strcmp(c[j].name, country) == 0) {
                c[j].count++;
                found = 1;
                break;
            }
        }

        if (!found) {
            strcpy(c[size].name, country);
            c[size].count = 1;
            size++;
        }
    }

    qsort(c, size, sizeof(struct Country), cmp);

    for (int i = 0; i < size; i++) {
        printf("%s %d\n", c[i].name, c[i].count);
    }

    return 0;
}
