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
    float fRet = 0.0f;

    SinglyLL<float> objf1;
    SinglyCL<float> objf2;
    DoublyLL<float> objf3;
    DoublyCL<float> objf4;
    Stack<float> objf5;
    Queue<float> objf6;

    cout<<"\n================================================\n";
    cout<<"           SINGLY LINEAR LINKED LIST             \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf1.InsertFirst(10.5);
    objf1.InsertFirst(20.5);
    objf1.InsertFirst(30.5);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf1.InsertLast(40.5);
    objf1.InsertLast(50.5);
    objf1.InsertLast(60.5);
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n3) Insert At Position 5 :\n";
    objf1.InsertAtPos(70.5, 5);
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
    objf2.InsertFirst(10.5);
    objf2.InsertFirst(20.5);
    objf2.InsertFirst(30.5);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf2.InsertLast(40.5);
    objf2.InsertLast(50.5);
    objf2.InsertLast(60.5);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf2.InsertAtPos(70.5, 4);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n4) Delete At Position 3 :\n";
    objf2.DeleteAtPos(3);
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
    objf3.InsertFirst(10.5);
    objf3.InsertFirst(20.5);
    objf3.InsertFirst(30.5);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf3.InsertLast(40.5);
    objf3.InsertLast(50.5);
    objf3.InsertLast(60.5);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf3.InsertAtPos(70.5, 4);
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n4) Delete At Position 3 :\n";
    objf3.DeleteAtPos(3);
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
    objf4.InsertFirst(10.5);
    objf4.InsertFirst(20.5);
    objf4.InsertFirst(30.5);
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf4.InsertLast(40.5);
    objf4.InsertLast(50.5);
    objf4.InsertLast(60.5);
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf4.InsertAtPos(70.5, 4);
    objf4.Display();
    cout<<"Number of nodes: "<<objf4.Count()<<"\n";


    cout<<"\n4) Delete At Position 3 :\n";
    objf4.DeleteAtPos(3);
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
    objf5.push(10.5);
    objf5.push(20.5);
    objf5.push(30.5);
    objf5.push(40.5);
    objf5.push(50.5);

    objf5.Display();
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n2) Pop :\n";
    fRet = objf5.pop();

    objf5.Display();
    cout<<"Poped element is : "<<fRet<<"\n";
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"                    QUEUE                       \n";
    cout<<"================================================\n";

    cout<<"\n1) Enqueue :\n";
    objf6.enqueue(10.5);
    objf6.enqueue(20.5);
    objf6.enqueue(30.5);
    objf6.enqueue(40.5);
    objf6.enqueue(50.5);

    objf6.Display();
    cout<<"Number of elements : "<<objf6.Count()<<"\n";

    cout<<"\n2) Dequeue :\n";
    fRet = objf6.dequeue();

    objf6.Display();
    cout<<"Removed element is : "<<fRet<<"\n";
    cout<<"Number of elements : "<<objf6.Count()<<"\n";

    return EXIT_SUCCESS;
}

/*
    ================================================
            SINGLY LINEAR LINKED LIST
    ================================================

    1) Insert First :
    | 30.5 | -> | 20.5 | -> | 10.5 | -> NULL
    Number of nodes : 3

    2) Insert Last :
    | 30.5 | -> | 20.5 | -> | 10.5 | -> | 40.5 | -> | 50.5 | -> | 60.5 | -> NULL
    Number of nodes : 6

    3) Insert At Position 5 :
    | 30.5 | -> | 20.5 | -> | 10.5 | -> | 40.5 | -> | 70.5 | -> | 50.5 | -> | 60.5 | -> NULL
    Number of nodes : 7

    4) Delete At Position 3:
    | 30.5 | -> | 20.5 | -> | 40.5 | -> | 70.5 | -> | 50.5 | -> | 60.5 | -> NULL
    Number of nodes : 6

    5) Delete First:
    | 20.5 | -> | 40.5 | -> | 70.5 | -> | 50.5 | -> | 60.5 | -> NULL
    Number of nodes: 5

    6) Delete Last:
    | 20.5 | -> | 40.5 | -> | 70.5 | -> | 50.5 | -> NULL
    Number of nodes: 4

    ================================================
            SINGLY CIRCULAR LINKED LIST
    ================================================

    1) Insert First :
    | 30.5 | -> | 20.5 | -> | 10.5 | ->
    Number of nodes : 3

    2) Insert Last :
    | 30.5 | -> | 20.5 | -> | 10.5 | -> | 40.5 | -> | 50.5 | -> | 60.5 | ->
    Number of nodes : 6

    3) Insert At Position 4 :
    | 30.5 | -> | 20.5 | -> | 10.5 | -> | 70.5 | -> | 40.5 | -> | 50.5 | -> | 60.5 | ->
    Number of nodes : 7

    4) Delete At Position 3 :
    | 30.5 | -> | 20.5 | -> | 70.5 | -> | 40.5 | -> | 50.5 | -> | 60.5 | ->
    Number of nodes : 6

    5) Delete First :
    | 20.5 | -> | 70.5 | -> | 40.5 | -> | 50.5 | -> | 60.5 | ->
    Number of nodes : 5

    6) Delete Last :
    | 20.5 | -> | 70.5 | -> | 40.5 | -> | 50.5 | ->
    Number of nodes : 4

    ================================================
            DOUBLY LINEAR LINKED LIST
    ================================================

    1) Insert First :
    NULL <=> | 30.5 | <=> | 20.5 | <=> | 10.5 | <=> NULL
    Number of nodes : 3

    2) Insert Last :
    NULL <=> | 30.5 | <=> | 20.5 | <=> | 10.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=> NULL
    Number of nodes : 6

    3) Insert At Position 4 :
    NULL <=> | 30.5 | <=> | 20.5 | <=> | 10.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=> NULL
    Number of nodes : 7

    4) Delete At Position 3 :
    NULL <=> | 30.5 | <=> | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=> NULL
    Number of nodes : 6

    5) Delete First :
    NULL <=> | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=> NULL
    Number of nodes : 5

    6) Delete Last :
    NULL <=> | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> NULL
    Number of nodes : 4

    ================================================
            DOUBLY CIRCULAR LINKED LIST
    ================================================

    1) Insert First :
    | 30.5 | <=> | 20.5 | <=> | 10.5 | <=>
    Number of nodes : 3

    2) Insert Last :
    | 30.5 | <=> | 20.5 | <=> | 10.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=>
    Number of nodes : 6

    3) Insert At Position 4 :
    | 30.5 | <=> | 20.5 | <=> | 10.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=>
    Number of nodes: 7

    4) Delete At Position 3 :
    | 30.5 | <=> | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=>
    Number of nodes: 6

    5) Delete First :
    | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=> | 60.5 | <=>
    Number of nodes : 5

    6) Delete Last :
    | 20.5 | <=> | 70.5 | <=> | 40.5 | <=> | 50.5 | <=>
    Number of nodes : 4

    ================================================
                        STACK
    ================================================

    1) Push :
    50.5
    40.5
    30.5
    20.5
    10.5

    Number of elements : 5

    2) Pop :
    40.5
    30.5
    20.5
    10.5

    Poped element is : 50.5
    Number of elements : 4

    ================================================
                        QUEUE
    ================================================

    1) Enqueue :
    10.5 - 20.5 - 30.5 - 40.5 - 50.5 -
    Number of elements : 5

    2) Dequeue :
    20.5 - 30.5 - 40.5 - 50.5 -
    Removed element is : 10.5
    Number of elements : 4

    Object of Queue gets destroyed successfully
    Object of Stack gets destroyed successfully
    Object of DoublyCL gets destroyed successfully
    Object of DoublyLL gets destroyed successfully
    Object of SinglyCL gets destroyed successfully
    Object of SinglyLL gets destroyed successfully

*/