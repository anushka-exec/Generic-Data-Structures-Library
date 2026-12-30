#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>
#include "Node.hpp"         // Includes the Snode structure definition

using namespace std;

// =============================================================================================
//                  SINGLY LINEAR LINKED LIST
// =============================================================================================

#pragma pack(1)
template <class T>
class SinglyLL
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        SinglyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        ~SinglyLL();
};

template <class T>
SinglyLL<T> :: SinglyLL()
{
    cout<<"Object of SinglyLL gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)           // Alternative if(iCount == 0)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template <class T>
void SinglyLL<T> :: InsertLast(T iNo)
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
            temp = temp -> next;
        }

        temp->next = newn;
    }

    iCount++;
}

template <class T>
void SinglyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp->next;
        temp->next =newn;

        iCount++;
    }
}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL)                          //  LL is empty
    {
        return;
    }
    else if (first -> next == NULL)             // LL contains 1 Node
    {
        delete first;
        first = NULL;
    }
    else                                        // LL contains more than 1 Node
    {
        temp = first;
        
        first = first -> next;
        delete temp;
    }

    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL)                          //  LL is empty
    {
        return;
    }
    else if (first->next == NULL)               // LL contains 1 Node
    {
        delete first;
        first = NULL;
    }
    else                                        // LL contains 1 Node
    {
        temp = first;
        
        while(temp->next->next != NULL)
        {
            temp = temp -> next;
        }

        delete temp->next;

        temp->next = NULL;
    }

    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp -> next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<< temp->data <<" | -> ";
        temp = temp -> next;
    }

    cout<<"NULL\n";
}

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

template <class T>
SinglyLL<T> :: ~SinglyLL()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;

    cout<<"Object of SinglyLL gets destroyed successfully\n";
}