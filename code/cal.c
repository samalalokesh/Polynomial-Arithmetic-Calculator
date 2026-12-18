#include "header.h"

void addPolynomials(struct pol **head1,struct pol **head2,struct pol **res){
    struct pol *p1 = *head1;
    struct pol *p2 = *head2;
    struct pol *new, *temp;

      while(p1 != NULL && p2 != NULL)
    {
        new = malloc(sizeof(struct pol));

        if(new == NULL)
            return;

        if(p1->expo == p2->expo)
        {
            new->coeff = p1->coeff + p2->coeff;
            new->expo = p1->expo;

            p1 = p1->next;
            p2 = p2->next;
        }
        else if(p1->expo > p2->expo)
        {
            new->coeff = p1->coeff;
            new->expo = p1->expo;

            p1 = p1->next;
        }
        else
        {
            new->coeff = p2->coeff;
            new->expo = p2->expo;

            p2 = p2->next;
        }

        new->next = NULL;

        if(*res == NULL)
        {
            *res = new;
        }
        else
        {
            for(temp = *res; temp->next != NULL; temp = temp->next);

            temp->next = new;
        }
    }
}

void subtractPolynomials(struct pol **head1, struct pol **head2, struct pol **res)
{
    struct pol *p1 = *head1;
    struct pol *p2 = *head2;
    struct pol *new, *temp;

    while(p1 != NULL && p2 != NULL)
    {
        new = malloc(sizeof(struct pol));

        if(new == NULL)
            return;

        if(p1->expo == p2->expo)
        {
            new->coeff = p1->coeff - p2->coeff;
            new->expo = p1->expo;

            p1 = p1->next;
            p2 = p2->next;
        }
        else if(p1->expo > p2->expo)
        {
            new->coeff = p1->coeff;
            new->expo = p1->expo;

            p1 = p1->next;
        }
        else
        {
            new->coeff = -p2->coeff;
            new->expo = p2->expo;

            p2 = p2->next;
        }

        new->next = NULL;

        if(*res == NULL)
        {
            *res = new;
        }
        else
        {
            for(temp = *res; temp->next != NULL; temp = temp->next);

            temp->next = new;
        }
    }

    while(p1 != NULL)
    {
        new = malloc(sizeof(struct pol));

        if(new == NULL)
            return;

        new->coeff = p1->coeff;
        new->expo = p1->expo;
        new->next = NULL;

        if(*res == NULL)
            *res = new;
        else
        {
            for(temp = *res; temp->next != NULL; temp = temp->next);
            temp->next = new;
        }

        p1 = p1->next;
    }

    while(p2 != NULL)
    {
        new = malloc(sizeof(struct pol));

        if(new == NULL)
            return;

        new->coeff = -p2->coeff;
        new->expo = p2->expo;
        new->next = NULL;

        if(*res == NULL)
            *res = new;
        else
        {
            for(temp = *res; temp->next != NULL; temp = temp->next);
            temp->next = new;
        }

        p2 = p2->next;
    }
}

void multiplyPolynomials(struct pol **head1, struct pol **head2, struct pol **res)
{
    struct pol *p1, *p2, *new, *temp, *prev;

    *res = NULL;

    for(p1 = *head1; p1 != NULL; p1 = p1->next)
    {
        for(p2 = *head2; p2 != NULL; p2 = p2->next)
        {
            int coeff = p1->coeff * p2->coeff;
            int expo = p1->expo + p2->expo;

            temp = *res;
            prev = NULL;

            while(temp != NULL && temp->expo > expo)
            {
                prev = temp;
                temp = temp->next;
            }

            if(temp != NULL && temp->expo == expo)
            {
                temp->coeff += coeff;
            }
            else
            {
                new = malloc(sizeof(struct pol));

                if(new == NULL)
                    return;

                new->coeff = coeff;
                new->expo = expo;
                new->next = temp;

                if(prev == NULL)
                    *res = new;
                else
                    prev->next = new;
            }
        }
    }
}
