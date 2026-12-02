#include"student.h"
void stud_add(SLL ** ptr)
{
SLL * new;
new=malloc(sizeof(SLL));
printf("enter rollno name and percentage:\n");
scanf("%d%s%f",&new->rollno,new->name,&new->percentage);
if(*ptr==0)
    *ptr=new;
else
{
SLL * last=*ptr;
while(last->next)
    last=last->next;
last->next=new;
}
new->next=0;
}
