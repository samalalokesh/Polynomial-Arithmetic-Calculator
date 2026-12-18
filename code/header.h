//header.h
#include<stdio.h>
#include<stdlib.h>

struct pol {
    int coeff;
    int expo;
    struct pol *next;
};

void insert(struct pol **head);
void displayPolynomials(struct pol *head);
void sort(struct pol *head);
void freeList(struct pol **head1,struct pol **head2);

void addPolynomials(struct pol **head1,struct pol **head2,struct pol **res);
void substractPolynomials(struct pol **head1,struct pol **head2,struct pol **res);
void multiplyPolynomials(struct pol **head1,struct pol **head2,struct pol **res);

void addDuplicates(struct pol *head);
