#include<stdio.h>
typedef struct st
{
	int roll;
	char name[50];
	float marks;
	struct st*next;
}ST;
void add_data(struct st**);
int main()
{
	printf("\t\t\t*** STUDENT RECORD MENU ***\t\t\t\n");
	printf("\t\t\tA/a\t:Add New Record\t\t\n");
	printf("\t\t\tD/d\t:Delete A Record\t\t\n");
	printf("\t\t\tS/s\t:Show the List\t\t\t\n");
	printf("\t\t\tM/m\t:Modify A record\t\t\n");
	printf("\t\t\tV/v\t:Save\t\t\n");
	printf("\t\t\tE/e\t:Exit\t\t\n");
	printf("\t\t\tT/t\t:Sort the List\t\t\n");
	printf("\t\t\tL/l\t:Delete All the Recordst\t\t\n");
	printf("\t\t\tR/r\t:Reverse the List\t\t\n");
	printf("\t\t\tEnter Your Choice:\t\t\t\n");
}
