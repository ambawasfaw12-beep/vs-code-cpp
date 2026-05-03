#include <iostream>
using namespace std;

struct node
{
    int age;
    node *next;
};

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

    return 0;
}
