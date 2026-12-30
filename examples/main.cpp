#include<iostream>

#include "../include/SLL_Generic.hpp"
#include "../include/SCL_Generic.hpp"
#include "../include/DLL_Generic.hpp"
#include "../include/DCL_Generic.hpp"
#include "../include/Stack_Generic.hpp"
#include "../include/Queue_Generic.hpp"

using namespace std;

int main()
{
    cout<<"\n========== Singly Linear Linked List ==========\n";

    SinglyLL<int> obj;

    obj.InsertFirst(30);
    obj.InsertFirst(20);
    obj.InsertFirst(10);

    obj.Display();

    cout<<"Number of nodes: "<<obj.Count()<<endl;

////////////////////////////////////////////////////////////////////////////

    cout<<"\n========== Singly Circular Linked List ==========\n";

    SinglyCL<int> obj2;

    obj2.InsertFirst(30);
    obj2.InsertFirst(20);
    obj2.InsertFirst(10);

    obj2.Display();

    cout<<"Number of nodes: "<<obj2.Count()<<endl;

////////////////////////////////////////////////////////////////////////////

    cout<<"\n========== Doubly Linear Linked List ==========\n";

    DoublyLL<int> obj3;

    obj3.InsertFirst(30);
    obj3.InsertFirst(20);
    obj3.InsertFirst(10);

    obj3.Display();

    cout<<"Number of nodes: "<<obj3.Count()<<endl;

////////////////////////////////////////////////////////////////////////////

    cout<<"\n========== Doubly Circular Linked List ==========\n";

    DoublyCL<int> obj4;

    obj4.InsertFirst(30);
    obj4.InsertFirst(20);
    obj4.InsertFirst(10);

    obj4.Display();

    cout<<"Number of nodes: "<<obj4.Count()<<endl;

////////////////////////////////////////////////////////////////////////////

    cout<<"\n========== Stack ==========\n";

    Stack<int> obj5;

    obj5.push(10);
    obj5.push(20);
    obj5.push(30);

    obj5.Display();

    cout<<"Number of elements: "<<obj5.Count()<<endl;

////////////////////////////////////////////////////////////////////////////

    cout<<"\n========== Queue ==========\n";

    Queue<int> obj6;

    obj6.enqueue(10);
    obj6.enqueue(20);
    obj6.enqueue(30);

    obj6.Display();

    cout<<"Number of elements: "<<obj6.Count()<<endl<<endl;

    return EXIT_SUCCESS;
}


/*
    Output -

    ========== Singly Linear Linked List ==========
    Object of SinglyLL gets created successfully
    | 10 | -> | 20 | -> | 30 | -> NULL
    Number of nodes: 3

    ========== Singly Circular Linked List ==========
    Object of SinglyCL created successfully
    | 10 | -> | 20 | -> | 30 | ->
    Number of nodes: 3

    ========== Doubly Linear Linked List ==========
    Object of DoublyLL gets created successfully
    NULL <=> | 10 | <=> | 20 | <=> | 30 | <=> NULL
    Number of nodes: 3

    ========== Doubly Circular Linked List ==========
    Object of DoublyCL created successfully
    | 10 | <=> | 20 | <=> | 30 | <=>
    Number of nodes: 3

    ========== Stack ==========
    Object of Stack gets created successfully
    30
    20
    10
    Number of elements: 3

    ========== Queue ==========
    Object of Queue gets created successfully
    10 - 20 - 30 -
    Number of elements: 3

    Object of Queue gets destroyed successfully
    Object of Stack gets destroyed successfully
    Object of DoublyCL gets destroyed successfully
    Object of DoublyLL gets destroyed successfully
    Object of SinglyCL gets destroyed successfully
    Object of SinglyLL gets destroyed successfully

*/