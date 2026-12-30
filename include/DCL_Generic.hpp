#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>
#include "Node.hpp"         // Includes the Dnode structure definition

using namespace std;

// =============================================================================================
//                  DOUBLY CIRCULAR LINKED LIST
// =============================================================================================

#pragma pack(1)
template <class T>
class DoublyCL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();   
        void DeleteLast();  
        void DeleteAtPos(int iPos);     
        void Display();
        int Count();
        ~DoublyCL();
};

template <class T>
DoublyCL<T> :: DoublyCL()
{
    cout<<"Object of DoublyCL created successfully\n";
    
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))           // LL is Empty (Case I)
    {
        first = newn;
        last = newn;
    }
    else                                            // LL contains atleast 1 Node (Case II or Case III)
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))           // LL is Empty (Case I)
    {
        first = newn;
        last = newn;
    }
    else                                            // LL contains atleast 1 Node (Case II or Case III)
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount +1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount +1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    if ((first == NULL) && (last == NULL))               // LL is empty
    {
        return;
    }
    else if (first == last)                             // LL contains 1 Node
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else                                                // LL contains more than 1 Node
    {
        first = first -> next;
        delete first -> prev;
        
        last -> next = first;  
        first -> prev = last; 
    }

    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    if ((first == NULL) && (last == NULL))               // LL is empty
    {
        return;
    }
    else if (first == last)                             // LL contains 1 Node
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else                                                // LL contains more than 1 Node
    {
        last = last -> prev;
        delete last -> next;

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position \n";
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

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = temp->next->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyCL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    // Filter for empty LL
    if(first == NULL && last == NULL)           
    {
        return;
    }

    temp = first;

    do
    {
        cout<<" | "<<temp->data<<" | <=>";
        temp = temp -> next;

    } while (temp != last->next);

    cout<<"\n";
}

template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}

template <class T>
DoublyCL<T> :: ~DoublyCL()
{
    struct Dnode<T> *temp = NULL;

    if(first != NULL)
    {
        last->next = NULL;
        first->prev = NULL;

        while(first != NULL)
        {
            temp = first;
            first = first->next;

            delete temp;
        }
    }

    last = NULL;
    iCount = 0;

    cout<<"Object of DoublyCL gets destroyed successfully\n";
}