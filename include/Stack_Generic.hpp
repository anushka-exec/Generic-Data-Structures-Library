#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>     
#include "Node.hpp"         // Includes the Snode structure definition

using namespace std;    

// =============================================================================================
//                  STACK
// =============================================================================================

template <class T>
class Stack
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
        ~Stack();
};

template <class T>
Stack<T> :: Stack()
{
    cout<<"Object of Stack gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

template<class T>
void Stack<T>  :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T>  :: pop()
{
    T iRet;
    struct Snode<T>  *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is Empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<endl;
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

template <class T>
Stack<T> :: ~Stack()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;

    cout<<"Object of Stack gets destroyed successfully\n";
}