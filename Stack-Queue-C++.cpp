#include <iostream>
#include "clsMyQueue.h"
#include "clsMyStack.h"

using namespace std;

int main()
{
    clsMyQueue<int> myQueue;
    myQueue.push(5);
    myQueue.push(10);
    myQueue.push(15);
    cout << "Queue after pushes: ";
    myQueue.Print();

    cout << "Queue front: " << myQueue.front() << ", back: " << myQueue.back() << "\n";
    myQueue.InsertAtFront(2);
    myQueue.InsertAtBack(20);
    cout << "Queue after InsertAtFront and InsertAtBack: ";
    myQueue.Print();

    myQueue.InsertAfter(2, 12);
    cout << "Queue after InsertAfter index 2: ";
    myQueue.Print();

    myQueue.UpdateItem(1, 7);
    cout << "Queue after UpdateItem index 1: ";
    myQueue.Print();

    myQueue.Reverse();
    cout << "Queue after Reverse: ";
    myQueue.Print();

    myQueue.pop();
    cout << "Queue after pop: ";
    myQueue.Print();

    cout << "Queue size: " << myQueue.Size() << ", IsEmpty: " << (myQueue.IsEmpty() ? "Yes" : "No") << "\n";

    myQueue.Clear();
    cout << "Queue after Clear, IsEmpty: " << (myQueue.IsEmpty() ? "Yes" : "No") << "\n";

    clsMyStack<int> myStack;
    myStack.push(100);
    myStack.push(200);
    myStack.push(300);
    cout << "\nStack after pushes: ";
    myStack.Print();

    cout << "Stack Top: " << myStack.Top() << ", Bottom: " << myStack.Bottom() << "\n";
    myStack.push(400);
    cout << "Stack after push 400: ";
    myStack.Print();

    myStack.pop();
    cout << "Stack after pop: ";
    myStack.Print();

    myStack.InsertAfter(1, 250);
    cout << "Stack after InsertAfter index 1: ";
    myStack.Print();

    myStack.UpdateItem(0, 150);
    cout << "Stack after UpdateItem index 0: ";
    myStack.Print();

    myStack.Reverse();
    cout << "Stack after Reverse: ";
    myStack.Print();

    cout << "Stack size: " << myStack.Size() << ", IsEmpty: " << (myStack.IsEmpty() ? "Yes" : "No") << "\n";

    myStack.Clear();
    cout << "Stack after Clear, IsEmpty: " << (myStack.IsEmpty() ? "Yes" : "No") << "\n";

    return 0;
}