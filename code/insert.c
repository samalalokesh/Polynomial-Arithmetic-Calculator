#include "header.h"

void insert(struct pol **head){
    struct pol *new,*temp;
    int ex;
   

    do{
        new = malloc(sizeof(struct pol));
        printf("Enter coefficient: ");
        scanf("%d",&new->coeff);
        printf("Enter exponent: ");
        scanf("%d",&new->expo);
        new->next = NULL;

        if(*head==NULL){
            *head = new;
        }
        else{
            for(temp = *head;temp->next != NULL;temp = temp->next);
                temp->next = new;
        }
        printf("to continue press (1):");
        scanf("%d",&ex);

    }while(ex==1);
    sort(*head);
    addDuplicates(*head);
}
