#include "header.h"
void save(struct st*ptr)
{
	printf("\t\t\t--------------------------------------\t\t\t\n");
	printf("\t\t\tS/s\t:Save and Exit\t\t\t\n");
	printf("\t\t\tE/e:\tExit Without Saving\t\t\t\n");
	printf("\t\t\t--------------------------------------\t\t\t\n");
	printf("\t\t\tEnter Your Choice:\t\t\t\n");
	FILE*fs=fopen("student.txt","w");
	while(ptr!=0)
	{
		fprintf(fs,"%d%s%f",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	fclose(fs);
}
