#include<stdio.h>
#include "header.h"
void load_student(sll **ptr)
{
FILE *fp=fopen("student.txt","r");
if(fp==0)
{
printf("File not opend\n");
return ;
}
sll *new,*last=0;
while(1)
{
new=malloc(sizeof(sll));
if(fscanf(fp,"%d %s %f",&new->roll_no,new->name,&new->percentage)!=3)
{
free(new);
break;
}
new->next=0;
if(*ptr==0)
{
*ptr=new;
}
else
{
last->next=new;
}
last=new;
}
fclose(fp);
printf("Records loaded successfully\n");
}
