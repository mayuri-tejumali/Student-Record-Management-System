#include"student.h"
void saveFile(SLL * ptr)
{
if(ptr==0)
{
printf("no records found\n");
return;
}
FILE *fp=fopen("student.dat","w");
while(ptr)
{
fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
fclose(fp);
printf("**********data saved successfully***********\n");

}
