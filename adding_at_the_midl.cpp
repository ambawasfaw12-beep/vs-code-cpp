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
void atthemide(node *previous, int value)
{
    // check if the previous node is null
       if (previous == NULL)
       {
        cout<<"previous can not be null"<<endl;
       }

    // prepare a newnode
    node *newnode = new node;
    newnode->age =value;

    // insert newnode after preivous
    newnode->next =previous->next;
    previous->next =newnode;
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
    atthemide(second, 23);
    display(first);

    return 0;
}