#include "header.h"
void sort(struct pol *head){
        struct pol *temp,*ptr;
        int swap;
        for(temp = head;temp !=NULL;temp=temp->next){
                for(ptr = head;ptr->next != NULL;ptr = ptr->next){
                        if(ptr->expo < ptr->next->expo){
                                swap = ptr->expo;
                                ptr->expo = ptr->next->expo ;
                               ptr->next->expo = swap;
                        }
                }
        }

}
