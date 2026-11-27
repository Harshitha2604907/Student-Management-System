#ifndef STUDENT_H
#define STUDENT_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct student
{
int roll_no;
char name[50];
float percentage;
struct student *next;
}sll;

void add_student(sll **);
void delete_student(sll **);
void show_student(sll *);
void modify_student(sll *);
void save_student(sll *);
void load_student(sll **);
void sort_student(sll **);
void delete_all(sll **);
void reverse_student(sll **);
int count_node(sll *);

#endif




