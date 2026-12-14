#include "header.h"
void addDuplicates(struct pol *head){
        struct pol *temp,*del;
        temp = head;
        while(temp != NULL && temp->next != NULL){
                if(temp->expo == temp->next->expo){
                        temp->coeff+=temp->next->coeff;

                        del = temp->next;
                        temp->next = del->next;
                        free(del);
                }
                else{
                        temp = temp->next;
                }
        }
}
