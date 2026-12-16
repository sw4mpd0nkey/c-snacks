#ifndef LIST_H
#define LIST_H

#pragma once
#include <stdlib.h>

typedef enum {
    SUCCESS = 0,
    FAILURE = -1,
} return_t;

typedef struct {
    
    void* data;
    struct list_node_t* next;
    struct list_node_t* prev;

} list_node_t;

typedef struct {
    
    int size;
    struct list_node_t* head;
    struct list_node_t* tail;

} list_t;


list_t* create_list();
int destroy_list(list_t*);
int clear_list(list_t*);
int size_list(list_t*);

void* head_list(list_t*);
void* tail_list(list_t*);
int set_list(list_t*, int index, void* data);
void* get_list(list_T*, int index);

#endif