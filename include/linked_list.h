#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stddef.h>

struct Node {
  struct Node* next;
  void* data;
  size_t size; /* in bytes */
};

/* size for the data */
struct Node* create_node(struct Node* head, size_t size);

void free_nodes(struct Node* head);

#endif
