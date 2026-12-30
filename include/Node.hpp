
#pragma once                 // Prevents multiple inclusions of this header file

#pragma pack(1)              // Sets structure member alignment to 1-byte packing

template <class T>
struct Snode
{
    T data;
    Snode<T>* next;
};

template <class T>
struct Dnode
{
    T data;
    Dnode<T>* next;
    Dnode<T>* prev;
};

#pragma pack()               // Restores the default memory alignment
