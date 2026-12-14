//header.h
#include<stdio.h>
#include<stdlib.h>

struct pol {
    int coeff;
    int expo;
    struct pol *next;
};

void insert(struct pol **head);
void print(struct pol *head);
void sort(struct pol *head);

void add(struct pol **head1,struct pol **head2,struct pol **res);
void sub(struct pol **head1,struct pol **head2,struct pol **res);
void mul(struct pol **head1,struct pol **head2,struct pol **res);

void addDuplicates(struct pol *head);
