#include <stdio.h>
#include <stdlib.h>
#include "arraylist.h"

#define INITIAL_CAPACITY 4

ArrayList* create_list() {
    ArrayList *list = (ArrayList*)malloc(sizeof(ArrayList));
    list->data = (int*)malloc(INITIAL_CAPACITY * sizeof(int));
    list->size = 0;
    list->capacity = INITIAL_CAPACITY;
    return list;
}

void free_list(ArrayList *list) {
    free(list->data);
    free(list);
}

void resize_if_needed(ArrayList *list) {
    if (list->size >= list->capacity) {
        list->capacity *= 2;
        list->data = (int*)realloc(list->data, list->capacity * sizeof(int));
    }
}

void add(ArrayList *list, int item) {
    resize_if_needed(list);
    list->data[list->size++] = item;
}

void insert(ArrayList *list, int index, int item) {
    if (index < 0 || index > list->size) return;
    resize_if_needed(list);
    for (int i = list->size; i > index; i--) {
        list->data[i] = list->data[i-1];
    }
    list->data[index] = item;
    list->size++;
}

int get(ArrayList *list, int index) {
    if (index < 0 || index >= list->size) return -1;
    return list->data[index];
}

void set(ArrayList *list, int index, int item) {
    if (index < 0 || index >= list->size) return;
    list->data[index] = item;
}

void remove_at(ArrayList *list, int index) {
    if (index < 0 || index >= list->size) return;
    for (int i = index; i < list->size-1; i++) {
        list->data[i] = list->data[i+1];
    }
    list->size--;
}

int size(ArrayList *list) {
    return list->size;
}
