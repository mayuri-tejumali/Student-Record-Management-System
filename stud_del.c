#include"student.h"
void del_rollno(SLL ** ptr)
{
    if(*ptr==0)
    {
        printf("no records found\n");
        return;
    }
    int rollno;
    printf("enter a rollno whose data need to be delted:\n");
    scanf("%d",&rollno);
    SLL * del=*ptr,*prev;
    while(del)
    {
        if((del->rollno==rollno)&&del==*ptr)
        {
            *ptr=del->next;
            free(del);
            return;
        }
        prev=del;
        del=del->next;
        if(del->rollno==rollno)
        {
            prev->next=del->next;
            free(del);
            return;

        }

    }
    printf("rollno not found\n");
}



void del_name(SLL ** ptr)
   {
       if(*ptr==0)
       {
           printf("no records found\n");
           return;
       }
       char name[20];
      printf("enter a name whose data need to be delted:\n");
      scanf(" %s",name);
      SLL * del=*ptr,*prev;
      while(del)
      {
          if((strcmp(del->name,name)==0)&&del==*ptr)
          {
              *ptr=del->next;
              free(del);
              return;
          }
         prev=del;
          del=del->next;
          if(strcmp(del->name,name)==0)
         {
              prev->next=del->next;
             free(del);
              return;
          
         }
      
      }
      printf("name not found\n");
  }
















