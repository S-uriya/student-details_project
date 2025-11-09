#include"header.h"
void del_one(struct st**ptr,int n)
{
	struct st *prev,*temp;
	temp=*ptr;

	while(temp!=0)
	{
		if(temp->roll==n)
		{
                    if(temp==*ptr)
                    *ptr=temp->next;
                    else
                     prev->next=temp->next;

                 free(temp);
                 return;
		}
		else
		{
			prev=temp;
			temp=temp->next;
		}
	}
}
