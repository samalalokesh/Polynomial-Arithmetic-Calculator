#include "header.h"

void freeList(struct pol **head1,struct pol **head2){
  free(*head1);
  free(*head2);
  *head1 = NULL;
  *head2 = NULL;
}
