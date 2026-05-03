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
        cout << first->age << endl;
        first = first->next;
    }
    cout << "the last link";
}

void addatthefron(node **head, int value)
{
    //create the new node and set the values
    node *newnode = new node;
    newnode->age = value;

    //put is the front of the current head
    newnode->next = *head;
    
    //head of the list to the newnode
    *head = newnode;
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
    addatthefron(&first, 16);
    display(first);

    return 0;
}
