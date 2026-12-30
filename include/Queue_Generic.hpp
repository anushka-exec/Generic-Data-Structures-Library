#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>     
#include "Node.hpp"         // Includes the Snode structure definition

using namespace std;    

// =============================================================================================
//                  QUEUE
// =============================================================================================

template <class T>
class Queue
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
        ~Queue();
};

template <class T>
Queue<T> :: Queue()
{
    cout<<"Object of Queue gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}

template <class T>
T Queue<T> :: dequeue()
{
    T iRet = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is Empty\n";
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
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<" - ";
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

template <class T>
Queue<T> :: ~Queue()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;

    cout<<"Object of Queue gets destroyed successfully\n";
}