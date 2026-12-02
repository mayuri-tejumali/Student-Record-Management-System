#include"student.h"
int main()
{
char op;
SLL * hptr=0;
char c;
while(1)
{
printf("******** STUDENT RECORD MENU ********\n");
printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\nt/T : Sort the list\nl/L : Delete all the records\nr/R : Reverse the list\n");
printf("ENter your choice:\n");
scanf(" %c",&op);
switch(op)
{
    case 'a':
    case 'A':stud_add(&hptr);
             break;
    case 's':
    case 'S':stud_show(hptr);
             break;
    case 'd':
    case 'D':
             printf("R/r : Enter roll number to delete\nN/n : Enter name to delete\n");
             scanf(" %c",&c);
             if(c=='R'||c=='r')
                 del_rollno(&hptr);
             else if(c=='n'||c=='N')
                 del_name(&hptr);
             else
                 printf("invalid choice\n");
             break;
    case 'v':
    case 'V':saveFile(hptr);
             break;
    case 'm':
    case 'M':printf("Enter which record to search for modification\n R/r : Search by roll number\nN/n : Search by name\nP/p: Search by percentage\n");
             scanf(" %c",&c);
             if(c=='R'||c=='r')
                 modify_by_rollno(hptr);
             else if(c=='N'||c=='n')
                 modify_by_name(hptr);
             else if(c=='P'||c=='p')
                 modify_by_percentage(hptr);
             else
                 printf("invalid option\n");
             break;
    case 'e':
    case 'E':printf("S/s : Save and exit\nE/e : Exit without saving\n");
             scanf(" %c",&c);
             if(c=='S'||c=='s')
             {
                 saveFile(hptr);
                 delete_all(&hptr);
             return 0;
             }
             else if(c=='e'||c=='E')
             {
                 delete_all(&hptr);
                 return 0;
             }
             else
                 printf("invalid option\n");
             break;
    case 't':
    case 'T':printf("N/n : Sort with name\nP/p : Sort with percentage\n");
             scanf(" %c",&c);
             if(c=='N'||c=='n')
                 sort_name(hptr);
             else if(c=='p'||c=='P')
                 sort_percentage(hptr);
             else if("inavalid option\n");
             break;
    case 'L':
    case 'l':delete_all(&hptr);
             break;
    case 'r':
    case 'R':reverse_links(&hptr);
             break;





}

}
}
