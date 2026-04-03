#include<iostream>
using namespace std;

//linked list
struct node
{
    int data;
    node *next;
};

//new node creation
node *create_node(int data)
{
    node *newnode = new node();
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}

//insert at begning 
node *insert_at_begining(node *head,int data)
{
    node *newnode=create_node(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head=newnode;
    }
    return head;
}

//insert at the end
node *insert_at_the_end(node *head,int data)
{
    node *newnode=create_node(data);
    node *temp;
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
    return head; 
}

//insert  after
node *insert_after(node *head, int data, int after)
{
    node* newnode=create_node(data);
    node* temp;
    if (head==NULL)
    {
        head=newnode;
    }
    temp=head;
    while ((temp!=NULL)&&(temp->data!=after))
    {
        temp=temp->next;
    }
    if (temp!=NULL)
    {
        newnode->next=temp->next;
        temp->next=newnode; 
    }
    else
    {
        cout<<"node not found"<<endl;
        delete newnode;
    }
    return head;
}

//deleate node
node* del_node(node *head,int data)
{
    node *temp;
    //empty list
    if(head==NULL)
    {
        return NULL;
    }
    //del at start
    if(head->data==data)
    {
        temp=head;
        head=temp->next;
        delete temp;
        return head;
    }
    //del from in between && del from end
    temp=head;
    while ((temp->next!=NULL)&&(temp->next->data!=data))
    {
        temp=temp->next;
    }
        if (temp->next!=NULL)
        {
            node *p=temp->next;
            temp->next=p->next;
            delete p;
            return head;
        }
        else
        {
            cout<<"data not found\n";
            return head;
        }
}

//count no of nodes
int count(node *head)
{
    node *temp=head;
    int no=0;
    while(temp!=NULL)
    {
        no++;
        temp=temp->next;
    }
    return no; 
}

//search a node
void search(node *head, int data)
{
	node *temp=head;
	int n=0;
	if(head==NULL)
	{
		cout<<"list is empty\n";
		return;
	}
	while((temp!=NULL)&&(temp->data!=data))
	{
		n++;
		temp=temp->next;
	}
	if(temp==NULL)
	{
		cout<<"Node not found!\n\n";
	}
	else
	{
		cout<<"node found at "<<n<<"th i.e. ";
		cout<<temp->data<<"\n\n";
	}
}

//display
void display(node *head)
{
    node *temp;
    temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        if(temp->next==NULL)
        {cout<<"NULL";}
        temp=temp->next;
    }
    cout<<endl;
}

//main 
int main()
{
    int choice,data,after,no;
    node *head=NULL;
    while(1)
    {
        cout<<"1.insert at begning\n"<<"2.insert at end\n"<<"3.insert After(data)\n"<<"4.delete a node\n"<<"5.show no of nodes\n"<<"6.display\n"<<"7.search\n"<<"8.exit\n\n";
        cout<<"enter your choice : ";
        cin>>choice;
        cout<<endl;
        switch (choice)
        {
            case 1: cout<<"enter a data to insert at the bigning : ";
                    cin>>data;
                    cout<<endl;
                    head=insert_at_begining(head,data);
            break;

            case 2: cout<<"enter a data to insert at the end: ";
                    cin>>data;
                    cout<<endl;
                    head=insert_at_the_end(head,data);
            break;

            case 3: cout<<"enter a data to insert : ";
                    cin>>data;
                    cout<<endl;
                    cout<<"enter the node to insert after : ";
                    cin>>after;
                    cout<<endl;
                    head=insert_after(head,data,after);
            break;

            case 4: cout<<"enter node to delete : ";
                    cin>>data;
                    cout<<endl;
                    head=del_node(head,data);
            break;

            case 5: no=count(head);
                    cout<<"no of nodes in linked list : "<<no<<"\n\n";
            break;

            case 6: display(head);
            break;
            
            case 7: cout<<"Enter data to be searched : ";
            	      cin>>data;
            	      search(head,data);
            break;
            
            case 8: exit(0);
            break;
        }
    }
}
