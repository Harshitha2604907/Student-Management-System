#include<stdio.h>
#include"header.h"
void sort_student(sll **ptr)
{
sll *new=*ptr,*p1,t;
int i,j,c=count_node(*ptr);
if(*ptr==0)
{
printf("No record found\n");
return ;
}
for(i=0;i<c-1;i++)
{
p1=new->next;
for(j=0;j<c-1-i;j++)
{
if(new->roll_no>p1->roll_no)
{
t.roll_no=new->roll_no;
strcpy(t.name,new->name);
t.percentage=new->percentage;
new->roll_no=p1->roll_no;
strcpy(new->name,p1->name);
new->percentage=p1->percentage;
p1->roll_no=t.roll_no;
strcpy(p1->name,t.name);
p1->percentage=t.percentage;
}
p1=p1->next;
}
new=new->next;
}
}

