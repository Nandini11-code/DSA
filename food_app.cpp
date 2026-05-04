#include <iostream>
using namespace std;

struct Order
{
    string id;
    int time;
    string priority;
};

void display(Order arr[], int n)
{
    cout << "\nID\tTime\tPriority\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i].id << "\t" << arr[i].time << "\t" << arr[i].priority << endl;
    }
}
// insertion sort by time
void insertionSort(Order arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        Order key;
        key.id = arr[i].id;
        key.time = arr[i].time;
        key.priority = arr[i].priority;

        int j = i - 1;
        while (j >= 0 && arr[j].time > key.time)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
int priorityValue(string p)
{
    if (p == "high")
        return 3;
    else if (p == "medium")
        return 2;
    else
        return 1;
}

void selectionSort(Order arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int max_idx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (priorityValue(arr[j].priority) > priorityValue(arr[max_idx].priority))
                max_idx = j;
        }
    }

    Order temp = arr[i];
    arr[i] = arr[max_idx];
    arr[max_idx] = temp;
    int main()
}
// bubble sort
id bubbleSort(Order arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (priorityValue(arr[j].priority) < priorityValue(arr[j + 1].priority))
            {
                Order temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// main function
int main()
{
    Order orders[5];

    // initial orders
    orders[0], id = "01";
    orders[0].time = 30;
    orders[0].priority = "mediun";

    orders[1].id = "02";
    orders[1].time = 10;
    orders[1].priority = "high";

    orders[2].id = "03";
    orders[2].time = 20;
    orders[2].priority = "low";

    orders[3].id = "04";
    orders[3].time = 15;
    orders[3].priority = "high";

    orders[4].id = "05";
    orders[4].time = 25;
    orders[4].priority = "medium";
    
    int n = 3;
    cout << "Orders before sorting: ";
    display(orders, n);

    insertionSort(orders, n);
    cout << "\nOrders after sorting by time: ";
    display(orders, n);

    orders[n].id = "05";
    orders[n].time = 25;
    orders[n].priority = "medium";
    n++;

   insertionSort(orders, n);
   cout << "\nOrders after adding new order and sorting by time: ";
    display(orders, n);

    selectionSort(orders, n);
    cout << "\nOrders after sorting by priority: ";
    display(orders, n);

    // update order
    orders[2].time = 12;
    bubbleSort(orders, n);
    cout << "\nOrders after updating order time and sorting by priority: ";
    display(orders, n);
    return 0;
    

}