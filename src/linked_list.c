#include "../include/linked_list.h"

#include <stdio.h>
#include <stdlib.h>

struct Node* create_node(struct Node* head, size_t size)
{
  struct Node* new_node;

  if (head != NULL) {
    new_node = head->next;
  }

  /* allocate the struct Node and data at once
     so we can later use a single free */
  new_node = malloc(sizeof(struct Node) + size);
  if (new_node == NULL) {
    fprintf(stderr, "Failed to allocate memory for Node\n");
  }

  /* same as
  new_node->data = (char*)new_node + sizeof(struct Node) */
  new_node->data = new_node + 1;
  new_node->next = NULL;
  new_node->size = size;

  return new_node;
}

void free_nodes(struct Node* head)
{
  struct Node* tmp;
  while (head != NULL) {
    tmp = head;
    head = head->next;
    free(tmp);
    tmp = NULL;
  }
}
