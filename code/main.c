#include "header.h"

struct pol *head1 = NULL;
struct pol *head2 = NULL;
struct pol *res = NULL;

int main(){
    int choice;
    while(1){
    printf("\n---- POLYNOMIAL CALCULATOR ----\n");
    printf("1. Display Polynomial\n");
    printf("2. Insert Polynomials\n");
    printf("3. Addition\n");
    printf("4. Subtraction\n");
    printf("5. Multiplication\n");
    printf("6. Clear Polynomial\n");
    printf("7. Exit\n");
    printf("-------------------------------------\n");
    printf("Enter choice: ");
    scanf("%d",&choice);
    switch(choice){
        case 1:
            sort(head1);
            addDuplicates(head1);
            print(head1);
            sort(head2);
            addDuplicates(head2);
            print(head2);

            break;
        case 2:
            printf("Enter polynomia1:\n");
            insert(&head1);
            printf("Enter polynomia2:\n");
            insert(&head2);
            break;
        case 3:
            add(&head1,&head2,&res);
            print(res);
            free(res);
            res = NULL;
            break;
        case 4:
            sub(&head1, &head2, &res);
            print(res);
            free(res);
            res = NULL;
            break;
        case 5:
            mul(&head1, &head2, &res);
            print(res);
            free(res);
            res = NULL;
            break;
        case 6:
            free (head1);
            free (head2);
            head1 = NULL;
            head2 = NULL;
            break;
        case 7:
            return 0;
    }

   }

}
