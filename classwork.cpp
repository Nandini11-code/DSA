#include <iostream>
using namespace std;

struct Product
{
    string name;
    float price;
    float rating;
};

// Bubble Sort (by price)
void bubbleSort(Product arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j].price > arr[j + 1].price)
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Selection Sort (by rating)
void selectionSort(Product arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j].rating < arr[minIndex].rating)
            {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

// Binary Search (by price)
int binarySearch(Product arr[], int n, float targetPrice)
{
    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (arr[mid].price == targetPrice)
            return mid;
        else if (arr[mid].price < targetPrice)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

// Display
void display(Product arr[], int n)
{
    cout << "\nProducts List:\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i].name << " | Price: " << arr[i].price
             << " | Rating: " << arr[i].rating << endl;
    }
}

int main()
{
    int n = 3; // fixed size

    Product walmartProducts[3] = {
        {"Mobile", 0, 0},
        {"Laptop", 0, 0},
        {"Headphone", 0, 0}};

    // Input only price & rating
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details for " << walmartProducts[i].name << ":\n";
        cout << "Price: ";
        cin >> walmartProducts[i].price;
        cout << "Rating: ";
        cin >> walmartProducts[i].rating;
    }

    // Original
    cout << "\nOriginal Data (Walmart Products):";
    display(walmartProducts, n);

    // Bubble Sort
    bubbleSort(walmartProducts, n);
    cout << "\nAfter Bubble Sort (by Price):";
    display(walmartProducts, n);

    // Selection Sort
    selectionSort(walmartProducts, n);
    cout << "\nAfter Selection Sort (by Rating):";
    display(walmartProducts, n);

    // Binary Search
    float searchPrice;
    cout << "\nEnter price to search: ";
    cin >> searchPrice;

    // sort before searching
    bubbleSort(walmartProducts, n);

    int index = binarySearch(walmartProducts, n, searchPrice);

    if (index != -1)
        cout << "Product found: " << walmartProducts[index].name << endl;
    else
        cout << "Product not found!" << endl;

    return 0;
}