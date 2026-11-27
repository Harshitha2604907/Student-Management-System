#include<stdio.h>
#include"header.h"
void show_student(sll *ptr)
{
if(ptr==0)
{
printf("No record found\n");
return ;
}
while(ptr)
{
printf("%d %s %f\n",ptr->roll_no,ptr->name,ptr->percentage);
ptr=ptr->next;
}
}

