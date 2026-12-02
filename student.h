#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct stu
{
int rollno;
char name[30];
float percentage;
struct stu * next;
}SLL;
void stud_add(SLL ** ptr);
void stud_show(SLL * ptr);
void del_rollno(SLL ** ptr);
void del_name(SLL ** ptr);
void saveFile(SLL * ptr);
void modify_by_rollno(SLL * ptr);
void modify_by_name(SLL * ptr);
void modify_by_percentage(SLL * ptr);
void sort_name(SLL * ptr);
void sort_percentage(SLL * ptr);
int count_node(SLL * ptr);
void sort_name(SLL * ptr);
void sort_percentage(SLL * ptr);
void delete_all(SLL ** ptr);
void reverse_links(SLL ** ptr);


