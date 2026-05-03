#include <iostream>
using namespace std;

struct node
{
    int age;
    node *next;
};

void display(node *first)
{
    while (first != NULL)
    {
        cout<<first->age<<endl;
        first = first->next;
    }
    cout<<"the last link";
}

void endadd(node ** head ,int value)
{
 // create new node
 node * newnode = new node;
 newnode->age =value;
 newnode->next = NULL;

 //if the list is empty this newnode will be the head
 if (*head == NULL)
 {
   *head = newnode;
 }

 //if the above is not the case then we have to find the last node by traversing 

 node *temp = *head;
 while (temp->next != NULL)
 {
    temp =temp->next;
 }
 
 // enser new node after the last node

 temp->next =newnode;

}

int main()
{
    node *first = new node;
    node *second = new node;
    node *thrid = new node;

    first->age = 20;
    first->next = NULL;

    second->age = 22;
    second->next = NULL;
    first->next = second;

    thrid->age = 26;
    thrid->next = NULL;
    second->next = thrid;

    endadd(& first,32);
    display(first);

    return 0;
}
