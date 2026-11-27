#include<stdio.h>
#include"header.h"
int count_node(sll *ptr)
{
int count=0;
while(ptr)
{
count++;
ptr=ptr->next;
}
return count;
}
