#include<stdio.h>
#include<stdlib.h>
#include"header.h"
int main()
{
int op,count;
sll *head=0;
while(1)
{
printf("Enter ur option\n");
printf("1)add student 2)delete student 3)show student 4)modify student 5)save student 6)load student 7)sort student 8)delete all 9)count node 10)exit\n");
scanf("%d",&op);
switch(op)
{
case 1:add_student(&head);
       break;
case 2:delete_student(&head);
       break;
case 3:show_student(head);
       break;
case 4:modify_student(head);
       break;
case 5:save_student(head);
       break;
case 6:load_student(&head);
       break;
case 7:sort_student(&head);
       break;
case 8:delete_all(&head);
       break;
case 9:count=count_node(head);
        printf("Count:%d\n",count);
        break;
case 10:exit(0);
defalut:printf("Unknown option\n");
}
}
return 0;
}
  






