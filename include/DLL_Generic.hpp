#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>
#include "Node.hpp"         // Includes the Dnode structure definition

using namespace std;

// =============================================================================================
//                  DOUBLY LINEAR LINKED LIST
// =============================================================================================

#pragma pack(1)
template <class T>
class DoublyLL
{
    private:
        struct Dnode<T> *first;
        int iCount;

    public:
        DoublyLL();
        void InsertFirst(T iNo);
        void InsertLast(T);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count(); 
        ~DoublyLL();
};

template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"Object of DoublyLL gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)           // Alternative if(iCount == 0)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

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

        newn->prev = temp;
        temp->next = newn;
    }

    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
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

        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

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
        first->prev = NULL;

        delete temp;
    }

    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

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
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;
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

        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    cout<<"NULL <=> ";

    while(temp != NULL)
    {
        cout<<"| "<< temp->data <<" | <=> ";
        temp = temp -> next;
    }

    cout<<"NULL\n";
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

template <class T>
DoublyLL<T> :: ~DoublyLL()
{
    struct Dnode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;

    cout<<"Object of DoublyLL gets destroyed successfully\n";
}