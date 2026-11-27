#include<stdio.h>
#include"header.h"
void delete_student(sll **ptr)
{
if(*ptr==0)
{
printf("No record found\n");
return ;
}
int num;
sll *del=*ptr,*prev=NULL;
printf("Enter a roll number\n");
scanf("%d",&num);
while(del)
{
if(num==del->roll_no)
{
if(del==*ptr)
{
*ptr=del->next;
free(del);
}
else
{
prev->next=del->next;
free(del);
return ;
}
prev=del;
del=del->next;
}
}
char d_name[20];
printf("Enter a name\n");
scanf("%s",d_name);
if(strcmp(d_name,del->name)==0)
{
if(del==*ptr)
{
*ptr=del->next;
free(del);
}
else
{
prev->next=del->next;
free(del);
return ;
}
prev=del;
del=del->next;
}
}
