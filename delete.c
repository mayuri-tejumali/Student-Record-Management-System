#include"student.h"
void delete_all(SLL ** ptr)
{
if(*ptr==0)
{
printf("no records found\n");
return;
}
SLL * del=*ptr;
while(del)
{
*ptr=del->next;
free(del);
del=*ptr;
}
printf("******All nodes are freed******\n");
}
