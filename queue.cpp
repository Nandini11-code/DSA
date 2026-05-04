#include <iostream>
using namespace std;

#define Size 5
int queue[Size];
int front = -1;
, rear = -1;
void enqueue(int value)
{
    if (rear == Size - 1)
    {
        cout << "Queue Overflow\n"
             << endl;
    }
    else
    {
        if (front == -1)
            front = 0;
        rear++;
        queue [rear] = value;
    }
}
void dequeue(){
    
}
}