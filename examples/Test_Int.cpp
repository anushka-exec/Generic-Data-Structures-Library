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
    int iRet = 0;

    SinglyLL<int> objf1;
    SinglyCL<int> objf2;
    DoublyLL<int> objf3;
    DoublyCL<int> objf4;
    Stack<int> objf5;
    Queue<int> objf6;

    cout<<"\n================================================\n";
    cout<<"           SINGLY LINEAR LINKED LIST             \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf1.InsertFirst(10);
    objf1.InsertFirst(20);
    objf1.InsertFirst(30);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf1.InsertLast(40);
    objf1.InsertLast(50);
    objf1.InsertLast(60);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n3) Insert At Position 5 :\n";
    objf1.InsertAtPos(70, 5);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n4) Delete At Position 3:\n";
    objf1.DeleteAtPos(3);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n5) Delete First:\n";
    objf1.DeleteFirst();
    objf1.Display();
    cout<<"Number of nodes: "<<objf1.Count()<<"\n";

    cout<<"\n6) Delete Last:\n";
    objf1.DeleteLast();
    objf1.Display();
    cout<<"Number of nodes: "<<objf1.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"           SINGLY CIRCULAR LINKED LIST           \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf2.InsertFirst(10);
    objf2.InsertFirst(20);
    objf2.InsertFirst(30);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf2.InsertLast(40);
    objf2.InsertLast(50);
    objf2.InsertLast(60);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n3) Insert At Position 3 :\n";
    objf2.InsertAtPos(75, 3);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n4) Delete At Position 4 :\n";
    objf2.DeleteAtPos(4);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n5) Delete First :\n";
    objf2.DeleteFirst();
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n6) Delete Last :\n";
    objf2.DeleteLast();
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"           DOUBLY LINEAR LINKED LIST             \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf3.InsertFirst(10);
    objf3.InsertFirst(20);
    objf3.InsertFirst(30);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf3.InsertLast(40);
    objf3.InsertLast(50);
    objf3.InsertLast(60);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf3.InsertAtPos(75, 4);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n4) Delete At Position 4 :\n";
    objf3.DeleteAtPos(4);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n5) Delete First :\n";
    objf3.DeleteFirst();
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n6) Delete Last :\n";
    objf3.DeleteLast();
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"           DOUBLY CIRCULAR LINKED LIST           \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf4.InsertFirst(10);
    objf4.InsertFirst(20);
    objf4.InsertFirst(30);
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf4.InsertLast(40);
    objf4.InsertLast(50);
    objf4.InsertLast(60);
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf4.InsertAtPos(75, 4);
    objf4.Display();
    cout<<"Number of nodes: "<<objf4.Count()<<"\n";

    cout<<"\n4) Delete At Position 5 :\n";
    objf4.DeleteAtPos(5);
    objf4.Display();
    cout<<"Number of nodes: "<<objf4.Count()<<"\n";

    cout<<"\n5) Delete First :\n";
    objf4.DeleteFirst();
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n6) Delete Last :\n";
    objf4.DeleteLast();
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"                    STACK                       \n";
    cout<<"================================================\n";

    cout<<"\n1) Push :\n";
    objf5.push(10);
    objf5.push(20);
    objf5.push(30);
    objf5.push(40);
    objf5.push(50);

    objf5.Display();
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n2) Pop :\n";
    iRet = objf5.pop();
    
    objf5.Display();
    cout<<"Poped element is :"<<iRet<<"\n";
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"                    QUEUE                       \n";
    cout<<"================================================\n";

    cout<<"\n1) Enqueue :\n";
    objf6.enqueue(10);
    objf6.enqueue(20);
    objf6.enqueue(30);
    objf6.enqueue(40);
    objf6.enqueue(50);

    objf6.Display();
    cout<<"Number of elements : "<<objf6.Count()<<"\n";

    cout<<"\n2) Dequeue :\n";
    iRet = objf6.dequeue();

    objf6.Display();
    cout<<"Removed element is :"<<iRet<<"\n";
    cout<<"Number of elements : "<<objf6.Count()<<"\n";

    return EXIT_SUCCESS;
}

/*
        Object of SinglyLL gets created successfully
        Object of SinglyCL created successfully
        Object of DoublyLL gets created successfully
        Object of DoublyCL created successfully
        Object of Stack gets created successfully
        Object of Queue gets created successfully

        ================================================
                SINGLY LINEAR LINKED LIST
        ================================================

        1) Insert First :
        | 30 | -> | 20 | -> | 10 | -> NULL
        Number of nodes : 3

        2) Insert Last :
        | 30 | -> | 20 | -> | 10 | -> | 40 | -> | 50 | -> | 60 | -> NULL
        Number of nodes : 6

        3) Insert At Position 5 :
        | 30 | -> | 20 | -> | 10 | -> | 40 | -> | 70 | -> | 50 | -> | 60 | -> NULL
        Number of nodes : 7

        4) Delete At Position 3:
        | 30 | -> | 20 | -> | 40 | -> | 70 | -> | 50 | -> | 60 | -> NULL
        Number of nodes : 6

        5) Delete First:
        | 20 | -> | 40 | -> | 70 | -> | 50 | -> | 60 | -> NULL
        Number of nodes: 5

        6) Delete Last:
        | 20 | -> | 40 | -> | 70 | -> | 50 | -> NULL
        Number of nodes: 4

        ================================================
                SINGLY CIRCULAR LINKED LIST
        ================================================

        1) Insert First :
        | 30 | -> | 20 | -> | 10 | ->
        Number of nodes : 3

        2) Insert Last :
        | 30 | -> | 20 | -> | 10 | -> | 40 | -> | 50 | -> | 60 | ->
        Number of nodes : 6

        3) Insert At Position 3 :
        | 30 | -> | 20 | -> | 75 | -> | 10 | -> | 40 | -> | 50 | -> | 60 | ->
        Number of nodes : 7

        4) Delete At Position 4 :
        | 30 | -> | 20 | -> | 75 | -> | 40 | -> | 50 | -> | 60 | ->
        Number of nodes : 6

        5) Delete First :
        | 20 | -> | 75 | -> | 40 | -> | 50 | -> | 60 | ->
        Number of nodes : 5

        6) Delete Last :
        | 20 | -> | 75 | -> | 40 | -> | 50 | ->
        Number of nodes : 4

        ================================================
                DOUBLY LINEAR LINKED LIST
        ================================================

        1) Insert First :
        NULL <=> | 30 | <=> | 20 | <=> | 10 | <=> NULL
        Number of nodes : 3

        2) Insert Last :
        NULL <=> | 30 | <=> | 20 | <=> | 10 | <=> | 40 | <=> | 50 | <=> | 60 | <=> NULL
        Number of nodes : 6

        3) Insert At Position 4 :
        NULL <=> | 30 | <=> | 20 | <=> | 10 | <=> | 75 | <=> | 40 | <=> | 50 | <=> | 60 | <=> NULL
        Number of nodes : 7

        4) Delete At Position 4 :
        NULL <=> | 30 | <=> | 20 | <=> | 10 | <=> | 40 | <=> | 50 | <=> | 60 | <=> NULL
        Number of nodes : 6

        5) Delete First :
        NULL <=> | 20 | <=> | 10 | <=> | 40 | <=> | 50 | <=> | 60 | <=> NULL
        Number of nodes : 5

        6) Delete Last :
        NULL <=> | 20 | <=> | 10 | <=> | 40 | <=> | 50 | <=> NULL
        Number of nodes : 4

        ================================================
                DOUBLY CIRCULAR LINKED LIST
        ================================================

        1) Insert First :
        | 30 | <=> | 20 | <=> | 10 | <=>
        Number of nodes : 3

        2) Insert Last :
        | 30 | <=> | 20 | <=> | 10 | <=> | 40 | <=> | 50 | <=> | 60 | <=>
        Number of nodes : 6

        3) Insert At Position 4 :
        | 30 | <=> | 20 | <=> | 10 | <=> | 75 | <=> | 40 | <=> | 50 | <=> | 60 | <=>
        Number of nodes: 7

        4) Delete At Position 5 :
        | 30 | <=> | 20 | <=> | 10 | <=> | 75 | <=> | 50 | <=> | 60 | <=>
        Number of nodes: 6

        5) Delete First :
        | 20 | <=> | 10 | <=> | 75 | <=> | 50 | <=> | 60 | <=>
        Number of nodes : 5

        6) Delete Last :
        | 20 | <=> | 10 | <=> | 75 | <=> | 50 | <=>
        Number of nodes : 4

        ================================================
                        STACK
        ================================================

        1) Push :
        50
        40
        30
        20
        10

        Number of elements : 5

        2) Pop :
        40
        30
        20
        10

        Poped element is :50
        Number of elements : 4

        ================================================
                        QUEUE
        ================================================

        1) Enqueue :
        10 - 20 - 30 - 40 - 50 -
        Number of elements : 5

        2) Dequeue :
        20 - 30 - 40 - 50 -
        Removed element is :10
        Number of elements : 4

        Object of Queue gets destroyed successfully
        Object of Stack gets destroyed successfully
        Object of DoublyCL gets destroyed successfully
        Object of DoublyLL gets destroyed successfully
        Object of SinglyCL gets destroyed successfully
        Object of SinglyLL gets destroyed successfully

*/