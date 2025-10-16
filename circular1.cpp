#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
} *head=NULL;
void create_cll()
{
	struct node *temp,*ptr;
	temp=(struct node*)malloc(sizeof(struct node));
	printf("\nenter the node:");
	scanf("%d",&temp->data);
	temp->next=NULL;
	if(head==NULL)
	{
		head=temp;
		temp->next=head;
	
	}
	else
	{
		ptr=head;
		while(ptr->next!=head)
		{
			ptr=ptr->next;
		}
		ptr->next=NULL;
		ptr->next=temp;
		temp->next=head;
		
		
	}
	
}
void display_cll()
{
	if(head==NULL)
	{
		printf("\ncircular linked list is empty");
	}
	else
	{
		struct node *ptr;
		ptr=head;
		while(ptr->next!=head)
		{
			printf("%d->",ptr->data);
			ptr=ptr->next;
			
		}
		printf("%d->head",ptr->data);
		
	}	
}
int count_cll()
{
	struct node *ptr;
	ptr=head;
	if(head==NULL)
	{
		
		return 0;
	}
	else
	{
		int c=0;
		while(ptr->next!=head)
		{
			c++;
			ptr=ptr->next;
		}
		c++;
		return c;
	}
	

}
void last_insert_cll()
{
	create_cll();
}
void first_insert()
{
	struct node *temp,*ptr;
	temp=(struct node*)malloc(sizeof(struct node));
	printf("enter value"); 
	scanf("%d",&temp->data);
	temp->next=NULL;
	if(head==NULL)
	{
		head=temp;
		temp->next=head;
	}
	else
	{
	  temp->next=head;
	  ptr=head;
	  while(ptr->next!=head)
	  {
	  	ptr=ptr->next;
	  }
	  ptr->next=temp;
	  head=temp;
	}
}
void anypos_insert()
{
	struct node *temp,*ptr;
    ptr=head;
    int pos,c;
    printf("enter the position");
    scanf("%d",&pos);
   c=count_cll();
    if(pos<1||pos>c+1)
    {
    	printf("invalid ");
    	
	}
	else{
	 if(pos==1)
    {
	first_insert();
	}
	else if(pos>1&&pos<c)
	{
		temp=(struct node*)malloc(sizeof(struct node));
		printf("enter value"); 
	    scanf("%d",&temp->data);
	    temp->next=NULL;
	    int i;
	    for(i=1;i<pos-1;i++)
	    {
	    	ptr=ptr->next;
		}
		temp->next=ptr->next;
		ptr->next=temp;
		}	
		else 
		{
			last_insert_cll();
		}
}
}
void first_delete()
{
    struct node *ptr, *temp;
    ptr = head;
    temp = head;

    if (head == NULL)
   {
        printf("Circular linked list is empty");
    }
	 else if (count_cll() == 1)
	  {
        
        head = NULL;
        
    }
	 else 
	{
        
        while (ptr->next != head)
		 {
            ptr = ptr->next;
        }
      head=temp->next ;
       ptr->next=head;
        printf("%d", temp->data);
        free(temp);
    }
} 
void last_delete()
{
	struct node *ptr,*temp;
	ptr=head;
	if(head==NULL)
	{
		printf("cll is empty");
    }
    else
    {
    	if(count_cll()==1)
    	{
    		head==NULL;
    		free(ptr);
    		
		}
		else
		{
			while(ptr->next->next!=head)
			{
				ptr=ptr->next;
			
		}
		temp=ptr->next;
		ptr->next=head;
		printf("%d deleted",temp->data);
		free(temp);
		}
	}
}
void anypos_delete()
{
	struct node *temp,*ptr;
int pos,c;
printf("enter the position");
scanf("%d",&pos);
c=count_cll();
if(pos<1||pos>c)
{
	printf("invalid position");
	}	
	else
	{
		if(pos==1)
		{
			first_delete();
		}
		else if(pos>1&&pos<c)
		{
			int i;
			ptr=head;
			for(i=1;i<pos-1;i++)
			{
				ptr=ptr->next;
			}
			temp=ptr->next;
			ptr->next=temp->next;
			printf("%d deleted",temp->data);
			free(temp);
		}
		else
		{
			last_delete();
		}
		
	}
}
void searching()
{
	struct node *ptr;
	int key;
	ptr=head;
	printf("entr the key element");
	scanf("%d",&key);
	do
	{
		if(ptr->data==key)
		{
			printf("value found");
		    return;
		}
		ptr=ptr->next;
}
while (ptr !=head);
{
	printf("value not found");
}
	}

int main()
{
	int ch;
	while(1)
	{
	printf("\n0.exit\n1.create_cll\n2.display_cll\n3.count_cll\n4.last_insert_cll  \n 5.first insert \n6.any pos insert\n7.first delete \n8.last delete\n9.anypos_delete\n 10.searching \nenter your choice:");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			{
				create_cll();
				break;
			}
			case 2:
				{
					display_cll();
					break;
				}
				case 3:
					{
						count_cll();
						printf("count is:%d",count_cll());
						break;
					}
				case 4:
				{
					last_insert_cll();
					break;
				}
				case 5:
					{
						first_insert();
						break;
					}
		    	case 6:
					{
					  anypos_insert();
						break;
					}
					case 7:
					{
					  first_delete();
						break;
					}
					case 8:
					{
					  last_delete();
						break;
					}
					case 9:
						{
							anypos_delete();
							break;
						}
				case 0:
					{
						exit(0);
						break;
					}
				case 10:
				{
					searching();
					break;
					}	
					default:
						{
						printf("wrong choice");
							break;
						}
	}
}
}
