#include<stdio.h>
#include "header.h"
void delete_all(sll **ptr)
{
if(*ptr==0)
{
printf("No record found\n");
return ;
}
sll *del=*ptr;
while(del)
{
*ptr=del->next;
free(del);
del=*ptr;
}
}
