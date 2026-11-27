#include<stdio.h>
#include"header.h"
void save_student(sll *ptr)
{
if(ptr==0)
{
printf("NO data found\n");
return ;
}
FILE *fp=fopen("save_stud.c","w");
while(ptr)
{
fprintf(fp,"%d %s %f ",ptr->roll_no,ptr->name,ptr->percentage);
ptr=ptr->next;
}
fclose(fp);
}

