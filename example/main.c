#include "../include/linked_list.h"
#include <stdio.h>

int main(void)
{
  struct Node* head = create_node(NULL, sizeof(int));
  int x = 4;
  head->data = &x;
  printf("%d at %p in %p\n", *(int*)(head->data), head->data, head);
  struct Node* node2 = create_node(head, sizeof(int));
  int y = 24;
  node2->data = &y;
  printf("%d at %p in %p\n", *(int*)(node2->data), node2->data, node2);
  free_nodes(head);
}
