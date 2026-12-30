#pragma once                // Prevents multiple inclusions of this header file

#include<iostream>
#include "Node.hpp"         // Includes the Snode structure definition

using namespace std;

// =============================================================================================
//                  SINGLY CIRCULAR LINKED LIST
// =============================================================================================

#pragma pack(1)
template <class T>
class SinglyCL
{
    private:
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;

    public:
        SinglyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();   
        void DeleteLast();  
        void DeleteAtPos(int iPos);     
        void Display();
        int Count();
        ~SinglyCL();
};

template <class T>
SinglyCL<T> :: SinglyCL()
{
    cout<<"Object of SinglyCL created successfully\n";
    
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))           // LL is Empty (Case I)
    {
        first = newn;
        last = newn;
    }
    else                                            // LL contains atleast 1 Node (Case II or Case III)
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;

    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))           // LL is Empty (Case I)
    {
        first = newn;
        last = newn;
    }
    else                                            // LL contains atleast 1 Node (Case II or Case III)
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;

    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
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
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T> :: DeleteFirst()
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
    else
    {
        first = first -> next;
        delete last -> next;
        last -> next = first;   
    }

    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;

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
    else
    {
        temp = first;

        while(temp->next != last)
        {
            temp = temp -> next;
        }

        delete temp->next;
        last = temp;
        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;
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

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    // Filter for empty LL
    if(first == NULL && last == NULL)           
    {
        return;
    }

    temp = first;

    do
    {
        cout<<" | "<<temp->data<<" | ->";
        temp = temp -> next;

    } while (temp != last->next);

    cout<<"\n";
}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

template <class T>
SinglyCL<T> :: ~SinglyCL()
{
    struct Snode<T> *temp = NULL;

    if(first != NULL)
    {
        last->next = NULL;

        while(first != NULL)
        {
            temp = first;
            first = first->next;

            delete temp;
        }
    }

    last = NULL;
    iCount = 0;

    cout<<"Object of SinglyCL gets destroyed successfully\n";
}