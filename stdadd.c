#include "header.h"
#include<stdlib.h>
#include<string.h>
int main()
{
	struct st*hptr=0;
        char op,ch;
        while(1)
        {
        printf("\t\t\t**** STUDENT RECORD MENU ****\t\t\t\n");
        printf("\t\t\tA/a\t:Add New Record\t\t\n");
        printf("\t\t\tD/d\t:Delete A Record\t\t\n");
        printf("\t\t\tS/s\t:Show the List\t\t\t\n");
        printf("\t\t\tM/m\t:Modify A record\t\t\n");
        printf("\t\t\tV/v\t:Save\t\t\n");
        printf("\t\t\tE/e\t:Exit\t\t\n");
        printf("\t\t\tT/t\t:Sort the List\t\t\n");
        printf("\t\t\tL/l\t:Delete All the Recordst\t\t\n");
        printf("\t\t\tR/r\t:Reverse the List\t\t\n");
        printf("\t\t\t****************************\t\t\t\n");
        printf("\t\t\tEnter Your Choice:\t\t\t\n");
        scanf(" \t\t\t%c",&ch);
	if((ch=='a')||(ch=='A'))
        {
          add_data(&hptr);
	}
	else if((ch=='d')||(ch=='D'))
	{
		int n;
           del_one(&hptr,n);
	}
	else if((ch=='s')||(ch=='S'))
	{
		show(hptr);
	}
	else if((ch=='m')||(ch=='M'))
	{
	}
	else if((ch=='v')||(ch=='V'))
	{
               save(hptr);
	}
	else if((ch=='e')||(ch=='E'))
	{

	}
	else if((ch=='t')||(ch=='T'))
	{

	}
        else if((ch=='l')||(ch=='L'))
	{
                  del_all(&hptr);
	}
	else if((ch=='r')||(ch=='R'))
	{

	}
    }
}

