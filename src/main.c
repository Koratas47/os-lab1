#include <stdio.h>
#include "arraylist.h"

int main() {
    ArrayList *list = create_list();

    add(list, 10);
    add(list, 20);
    add(list, 30);
    insert(list, 1, 15);

    printf("Size: %d\n", size(list));
    for (int i = 0; i < size(list); i++) {
        printf("Element[%d] = %d\n", i, get(list, i));
    }

    set(list, 2, 99);
    printf("After set: Element[2] = %d\n", get(list, 2));

    remove_at(list, 1);
    printf("After remove: Size = %d\n", size(list));
    for (int i = 0; i < size(list); i++) {
        printf("Element[%d] = %d\n", i, get(list, i));
    }

    free_list(list);
    return 0;
}
