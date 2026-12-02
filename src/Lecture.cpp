
// Different ways * is used
// /* */ * * *

// a pointer to a function

// int * valPtr
// int (*operation ) (int, int); automatic variable so we would need to make global.
// typedef int (*operation ) (int, int); this is a blueprint and operation doesn't exist. you create a global variable this way.


//operation = &add;
// int result = operation(5,3);
//output type, valariable




using namespace std;

typedef int (*Operation )(int, int);

class DoubleNode
{

private:     int     value;
private:     DoubleNode *PrevPtr;
private:     DoubleNode *nextPtr;
private:     friend class DoublyLinkedList;


public:     explicit DoubleNode(int value)
{
    this->value = value;
}
public:     int getValue() const { return value;}
public:     DoubleNode * getPrevPtr() const {return PrevPtr;}
public:     DoubleNode * getnextPtr() const {return nextPtr;}


public:     void setValueA(int value){this->value = value;}
public:     void setPrevPtr(DoubleNode * InputPrevPtr) {this->PrevPtr = InputPrevPtr;}
public:     void setnextPtr(DoubleNode * InputnextPtr) {this->nextPtr = InputnextPtr;}

};

int main(void)
{
    getchar();
}