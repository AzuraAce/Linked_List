#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stddef.h>

struct Node {
  struct Node *next;
  void *data;
  size_t size; /* in bytes */
};

/* size for the data */
struct Node *node_alloc(struct Node *head, size_t size);

void node_free(struct Node* head);

#endif
