#include "header.h"
void print(struct pol *head){
    struct pol *temp;
    int flag = 1;
    for(temp=head;temp;temp = temp->next){
        if(temp->coeff > 1 && temp->expo>0){
                printf("+%dX^%d ",temp->coeff,temp->expo);
        }
        else if(temp->coeff == 0){
                continue;
        }
        else if(temp->coeff == 1 && temp->expo>0){
                printf("+X^%d ",temp->expo);
        }
        else if(temp->coeff == -1 && temp->expo>0){
                printf("-X^%d ",temp->expo);
        }
        else if(temp->coeff <-1 && temp->expo>0){
                printf("%dX^%d ",temp->coeff,temp->expo);
        }
        else if(temp->expo == 0){
                if(temp->coeff>0)
                        printf("+%d ",temp->coeff);
                else if(temp->coeff<0)
                        printf("%d ",temp->coeff);
                else if(temp->coeff == 0)
                        continue;
        }
    }
    printf("\n");
}
