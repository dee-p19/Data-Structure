//create Singly Linkedlist and display it

#include<iostream>
#include<stdio.h>
#define null 0
using namespace std;

struct SinglyLL{
   int data;
   SinglyLL *next;        //defining next as Link type otherwise while doing this step(temp = temp->next ) it will show error as temp is of Link type and next was of int type(error:can't convert Link type into int)
};
 
SinglyLL *first,*p,*temp,*ttemp;    //*p,*temp are not defined as int because while storing first into temp both of them must be of same type

//creating 1st node
void create_first(int x)
{
    first = new SinglyLL;
    first->data = x;
    first->next = null; 
}

//displaying all elements of LL
void display ()
{
    temp = first;
    
    //iterating all nodes till end 
    while (temp != null)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    create_first(10);
    display();
}