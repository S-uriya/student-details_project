#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
        int roll;
        char name[50];
        float marks;
        struct st*next;
}ST;
void add_data(struct st**);
void stud_del(struct st**);
void show(struct st*);
void stud_mod(struct st**);
void save(struct st*);
void del_all(struct st**);
void del_one(struct st**,int);

