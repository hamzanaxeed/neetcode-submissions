
class MyCircularQueue {

    int* my_Array;
    const int size;
    int start;
    int end;
    int count;

public:
    MyCircularQueue(int k) : size(k) {

        my_Array = new int[k];

        for(int i = 0; i < k; i++)
            my_Array[i] = -1;

        start = 0;
        end = -1;
        count = 0;
    }

    bool enQueue(int value) {

        if(isFull())
            return false;

        end = (end + 1) % size;
        my_Array[end] = value;
        count++;

        return true;
    }

    bool deQueue() {

        if(isEmpty())
            return false;

        my_Array[start] = -1;
        start = (start + 1) % size;
        count--;

        return true;
    }

    int Front() {

        if(isEmpty())
            return -1;

        return my_Array[start];
    }

    int Rear() {

        if(isEmpty())
            return -1;

        return my_Array[end];
    }

    bool isEmpty() {
        return count == 0;
    }

    bool isFull() {
        return count == size;
    }

    ~MyCircularQueue() {
        delete[] my_Array;
    }
};
