#include <iostream>
#include <string.h>
using namespace std;

struct single
{
    int age;
    char name[20];
    single * next;
};

single * head = NULL;

void display(single *start)
{
    while(start != NULL)
    {
        cout<<start->age<<"  "<<endl;
        cout<<start->name<<"  "<<endl;
        start=start->next;
    }
    cout<<"  "<<endl;
    cout<<"end of the list";
}

void clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void insert_end(single **head, int value)
{
    //creating new node and seting value
  single *newnode =new single();
  newnode->age =15;
  strcpy(newnode->name,"kebede");
  newnode->next= NULL;

  //chaking the node is empty ornot
  if(*head ==NULL)
  {
  *head =newnode; 
  }
  //find the last pointer

 single *temp = *head
  while (temp->next != NULL)
  {
    temp =temp->next;
  }
  // seting the new pointer to the last pointer
  temp->next = newnode;
}
int main()
{

   single * newnode = new single;
   newnode->age=20;
   strcpy (newnode->name,"abebe");
   newnode->next =NULL;
    head = newnode;

    
     single * newnode2 = new single;
   newnode2->age=50;
   strcpy (newnode2->name,"yoseph");
   newnode2->next =NULL;
  newnode->next= newnode2;

   insert_end(&newnode2,100);
      display(head);
   clearScreen();
   return 0;
   
}
