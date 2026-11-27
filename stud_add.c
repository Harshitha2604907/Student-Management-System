#include<stdio.h>
#include "header.h"
void add_student(sll **ptr)
{
sll *new;
new=malloc(sizeof(sll));
printf("Enter roll no name and percentage\n");
scanf("%d %s %f",&new->roll_no,new->name,&new->percentage);
new->next=0;
if(*ptr==0)
{
new->next=*ptr;
*ptr=new;
}
else
{
sll *last=*ptr;
while(last->next)
last=last->next;
last->next=new;
}
}


