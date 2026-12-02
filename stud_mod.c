#include"student.h"
void modify_by_rollno(SLL * ptr)
{
if(ptr==0)
{
printf("no records found\n");
return;
}
int rollno;
float marks;
char name[20];
printf("enter rollno whose data need to be modified:\n");
scanf("%d",&rollno);
while(ptr)
{
if(ptr->rollno==rollno)
{
    printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
printf("Enter updated marks and name:\n");
scanf("%f%s",&marks,name);
ptr->percentage=marks;
strcpy(ptr->name,name);
return;
}
ptr=ptr->next;
}
printf("rollno not found\n");
}


void modify_by_percentage(SLL * ptr)
   {
   if(ptr==0)
   {
   printf("no records found\n");
   return;
   }
   int flag=0;
  float marks;
  printf("enter marks whose data need to be modified:\n");
  scanf("%f",&marks);
  while(ptr)
  {
  if(ptr->percentage==marks)
  {
      flag=1;
      printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
      modify_by_rollno(ptr);
  }
  ptr=ptr->next;
  }
  if(flag==0)
  printf("rollno not found\n");
 }

void modify_by_name(SLL * ptr)
{
if(ptr==0)
{
printf("no records found\n");
return;
}
char name[20];
int flag=0;
printf("enter the name whose data need to be modified:\n");
scanf(" %s",name);
while(ptr)
{
if(strcmp(ptr->name,name)==0)
{
    flag=1;
printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
modify_by_rollno(ptr);
}
ptr=ptr->next;
}
if(flag==0)
    printf("name not found\n");


}

























                                    

