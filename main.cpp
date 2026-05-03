#include <iostream>

using namespace std;

struct node
{
 int age;
 node *next;
};

node *first =NULL;

void linklist (node *start)

{
    while (start!= NULL)
   {
       cout <<start->age <<endl;
        start=start->next;
   }
}

int main()

{


   node * head   = new node();
   node * second = new node();
   node * third  = new node();

    first->next=head;

   head   ->age  = 18;
   head   ->next   = second;
   second ->age  = 19;
   second ->next = third;
   third  ->age  = 20;
   third  ->next  = NULL;

   linklist(first);
 return 0;
}
