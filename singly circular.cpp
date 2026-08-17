#include<iostream>
using namespace std;
class list
{
    struct node 
	{
        int data;
        node *next;
        
    }*front,*rear;

public:
    list() 
	{ 
		front=rear= NULL;
	}
    void insert_end(int);
    void insert_beg(int);
    void insert_pos(int, int);
    void delete_element(int);
    void delete_pos(int); 
    void display();
};
void list::insert_end(int x)
{
	node *temp;
	temp=new node;
	temp->data=x;
	if(front==NULL)
	{
		
		temp->next=temp;
		front=rear=temp;
	}
	else
	{
		rear->next=temp;
		temp->next=front;
		rear=temp;
	}

}
void list::insert_beg(int x)
{
	node *temp;
	if(front==NULL)
	{
	temp=new node;
	temp->data=x;
	front=rear=temp;
	temp->next=front;
	}
	else
	{
	temp=new node;
	temp->data=x;
	temp->next=front;
	front=temp;
	rear->next=temp;
	}
	
}
void list::display()
{
	node *temp;
	temp=front;
	while(temp->next!=front)
	{
		cout<<temp->data<<'\t';
		temp=temp->next;
	}
	cout<<temp->data<<'\t';
}
int main()
{
	list ob;
	ob.insert_end(10);
	ob.insert_end(20);
	ob.insert_end(30);
	ob.insert_beg(40);
	ob.display();
};
