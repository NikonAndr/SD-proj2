#pragma once

#include "PQ.h"
#include <string>

class ArrayPQ : public PQ {
private:
    Node* unsortedArray;
    int size;
    int capacity;
    
    /*
    doubles capacity of an array
    */
    void ensure_capacity();

public:
    //default constructor
    ArrayPQ();

    //deep copy 
    ArrayPQ(const ArrayPQ& other);

    //destructor
    ~ArrayPQ();

    PQ* clone() const override;

    /*
    inserts key, priority pair inside of the priority queue
    */
    void insert(int value, int priority) override;
    /*
    returns Node with a max priority, deletes the Node
    */
    Node extract_max() override;
    /*
    returns Node with max priority
    */
    Node peek() const override;
    /*
    modifies key with given priority
    */
    void modify_key(int value, int new_priority) override;
    /*
    returns size of an array
    */
    int size_of() const override;
    std::string name() const override;

    void print() const override;
    void print_priority() const override;
};
