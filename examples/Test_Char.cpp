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
    char ch = '\0';

    SinglyLL<char> objf1;
    SinglyCL<char> objf2;
    DoublyLL<char> objf3;
    DoublyCL<char> objf4;
    Stack<char> objf5;
    Queue<char> objf6;

    cout<<"\n================================================\n";
    cout<<"           SINGLY LINEAR LINKED LIST             \n";
    cout<<"================================================\n";

    cout<<"\n1) Insert First :\n";
    objf1.InsertFirst('C');
    objf1.InsertFirst('B');
    objf1.InsertFirst('A');
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf1.InsertLast('D');
    objf1.InsertLast('E');
    objf1.InsertLast('F');
    objf1.Display();
    cout<<"Number of nodes : "<<objf1.Count()<<"\n";

    cout<<"\n3) Insert At Position 3 :\n";
    objf1.InsertAtPos('G', 3);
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
    objf2.InsertFirst('C');
    objf2.InsertFirst('B');
    objf2.InsertFirst('A');
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf2.InsertLast('D');
    objf2.InsertLast('E');
    objf2.InsertLast('F');
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n3) Insert At Position 3 :\n";
    objf2.InsertAtPos('G', 3);
    objf2.Display();
    cout<<"Number of nodes : "<<objf2.Count()<<"\n";

    cout<<"\n4) Delete At Position 2 :\n";
    objf2.DeleteAtPos(2);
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
    objf3.InsertFirst('C');
    objf3.InsertFirst('B');
    objf3.InsertFirst('A');
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf3.InsertLast('D');
    objf3.InsertLast('E');
    objf3.InsertLast('F');
    objf3.Display();
    cout<<"Number of nodes : "<<objf3.Count()<<"\n";

    cout<<"\n3) Insert At Position 4 :\n";
    objf3.InsertAtPos('G', 4);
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
    objf4.InsertFirst('C');
    objf4.InsertFirst('B');
    objf4.InsertFirst('A');
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n2) Insert Last :\n";
    objf4.InsertLast('D');
    objf4.InsertLast('E');
    objf4.InsertLast('F');
    objf4.Display();
    cout<<"Number of nodes : "<<objf4.Count()<<"\n";

    cout<<"\n3) Insert At Position 2 :\n";
    objf4.InsertAtPos('G', 4);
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
    objf5.push('A');
    objf5.push('B');
    objf5.push('C');
    objf5.push('D');
    objf5.push('E');

    objf5.Display();
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n2) Pop :\n";
    ch = objf5.pop();

    objf5.Display();
    cout<<"Poped element is : "<<ch<<"\n";
    cout<<"Number of elements : "<<objf5.Count()<<"\n";

    cout<<"\n================================================\n";
    cout<<"                    QUEUE                       \n";
    cout<<"================================================\n";

    cout<<"\n1) Enqueue :\n";
    objf6.enqueue('E');
    objf6.enqueue('D');
    objf6.enqueue('C');
    objf6.enqueue('B');
    objf6.enqueue('A');

    objf6.Display();
    cout<<"Number of elements : "<<objf6.Count()<<"\n";

    cout<<"\n2) Dequeue :\n";
    ch = objf6.dequeue();

    objf6.Display();
    cout<<"Removed element is : "<<ch<<"\n";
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
        | A | -> | B | -> | C | -> NULL
        Number of nodes : 3

        2) Insert Last :
        | A | -> | B | -> | C | -> | D | -> | E | -> | F | -> NULL
        Number of nodes : 6

        3) Insert At Position 3 :
        | A | -> | B | -> | G | -> | C | -> | D | -> | E | -> | F | -> NULL
        Number of nodes : 7

        4) Delete At Position 3:
        | A | -> | B | -> | C | -> | D | -> | E | -> | F | -> NULL
        Number of nodes : 6

        5) Delete First:
        | B | -> | C | -> | D | -> | E | -> | F | -> NULL
        Number of nodes: 5

        6) Delete Last:
        | B | -> | C | -> | D | -> | E | -> NULL
        Number of nodes: 4

        ================================================
                SINGLY CIRCULAR LINKED LIST
        ================================================

        1) Insert First :
        | A | -> | B | -> | C | ->
        Number of nodes : 3

        2) Insert Last :
        | A | -> | B | -> | C | -> | D | -> | E | -> | F | ->
        Number of nodes : 6

        3) Insert At Position 3 :
        | A | -> | B | -> | G | -> | C | -> | D | -> | E | -> | F | ->
        Number of nodes : 7

        4) Delete At Position 2 :
        | A | -> | G | -> | C | -> | D | -> | E | -> | F | ->
        Number of nodes : 6

        5) Delete First :
        | G | -> | C | -> | D | -> | E | -> | F | ->
        Number of nodes : 5

        6) Delete Last :
        | G | -> | C | -> | D | -> | E | ->
        Number of nodes : 4

        ================================================
                DOUBLY LINEAR LINKED LIST
        ================================================

        1) Insert First :
        NULL <=> | A | <=> | B | <=> | C | <=> NULL
        Number of nodes : 3

        2) Insert Last :
        NULL <=> | A | <=> | B | <=> | C | <=> | D | <=> | E | <=> | F | <=> NULL
        Number of nodes : 6

        3) Insert At Position 4 :
        NULL <=> | A | <=> | B | <=> | C | <=> | G | <=> | D | <=> | E | <=> | F | <=> NULL
        Number of nodes : 7

        4) Delete At Position 4 :
        NULL <=> | A | <=> | B | <=> | C | <=> | D | <=> | E | <=> | F | <=> NULL
        Number of nodes : 6

        5) Delete First :
        NULL <=> | B | <=> | C | <=> | D | <=> | E | <=> | F | <=> NULL
        Number of nodes : 5

        6) Delete Last :
        NULL <=> | B | <=> | C | <=> | D | <=> | E | <=> NULL
        Number of nodes : 4

        ================================================
                DOUBLY CIRCULAR LINKED LIST
        ================================================

        1) Insert First :
        | A | <=> | B | <=> | C | <=>
        Number of nodes : 3

        2) Insert Last :
        | A | <=> | B | <=> | C | <=> | D | <=> | E | <=> | F | <=>
        Number of nodes : 6

        3) Insert At Position 2 :
        | A | <=> | B | <=> | C | <=> | G | <=> | D | <=> | E | <=> | F | <=>
        Number of nodes: 7

        4) Delete At Position 5 :
        | A | <=> | B | <=> | C | <=> | G | <=> | E | <=> | F | <=>
        Number of nodes: 6

        5) Delete First :
        | B | <=> | C | <=> | G | <=> | E | <=> | F | <=>
        Number of nodes : 5

        6) Delete Last :
        | B | <=> | C | <=> | G | <=> | E | <=>
        Number of nodes : 4

        ================================================
                        STACK
        ================================================

        1) Push :
        E
        D
        C
        B
        A

        Number of elements : 5

        2) Pop :
        D
        C
        B
        A

        Poped element is : E
        Number of elements : 4

        ================================================
                        QUEUE
        ================================================

        1) Enqueue :
        E - D - C - B - A -
        Number of elements : 5

        2) Dequeue :
        D - C - B - A -
        Removed element is : E
        Number of elements : 4
        
        Object of Queue gets destroyed successfully
        Object of Stack gets destroyed successfully
        Object of DoublyCL gets destroyed successfully
        Object of DoublyLL gets destroyed successfully
        Object of SinglyCL gets destroyed successfully
        Object of SinglyLL gets destroyed successfully

*/