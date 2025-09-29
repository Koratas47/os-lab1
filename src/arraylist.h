#ifndef ARRAYLIST_H
#define ARRAYLIST_H

typedef struct {
    int *data;
    int size;
    int capacity;
} ArrayList;

ArrayList* create_list();
void free_list(ArrayList *list);

void add(ArrayList *list, int item);
void insert(ArrayList *list, int index, int item);
int get(ArrayList *list, int index);
void set(ArrayList *list, int index, int item);
void remove_at(ArrayList *list, int index);
int size(ArrayList *list);

#endif
