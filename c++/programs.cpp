// C++ Program 1: Fixed Syntax Errors
#include <iostream>
using namespace std;
 
int calculateSum(int arr[], int size) {
    int total = 0; // Fixed: was 'o'
    for (int i = 0; i < size; i++) { // Fixed: was 'o'
        total += arr[i];
    }
    return total;
}
 
int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]); // Fixed: was 'o'
    int result = calculateSum(numbers, size);
    cout << "Sum in C++: " << result << endl; // Fixed: missing operator
    return 0; // Fixed: was 'o'
}


// C++ Program 2: Static Typing Example
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function overloading - same name, different types
void processData(vector<int>& numbers) {
    cout << "Processing integers: ";
    for (int& num : numbers) {
        num *= 2;
        cout << num << " ";
    }
    cout << endl;
}

void processData(vector<string>& words) {
    cout << "Processing strings: ";
    for (string& word : words) {
        word = word + "!";
        cout << word << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {1, 2, 3, 4, 5};
    vector<string> words = {"hello", "world"};
    
    processData(numbers); // Calls integer version
    processData(words);   // Calls string version
    
    return 0;
}


// C++ Program 3: Manual Memory Management
#include <iostream>
using namespace std;

class NumberArray {
private:
    int* data;
    int size;
    
public:
    // Constructor - allocates memory
    NumberArray(int s) : size(s) {
        data = new int[size];
        cout << "Allocated memory for " << size << " integers" << endl;
        
        for (int i = 0; i < size; i++) {
            data[i] = i + 1;
        }
    }
    
    // Destructor - frees memory
    ~NumberArray() {
        delete[] data;
        cout << "Freed memory for " << size << " integers" << endl;
    }
    
    // Copy constructor (important for proper memory management)
    NumberArray(const NumberArray& other) : size(other.size) {
        data = new int[size];
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
        cout << "Copied array of " << size << " integers" << endl;
    }
    
    int calculateSum() {
        int sum = 0;
        for (int i = 0; i < size; i++) {
            sum += data[i];
        }
        return sum;
    }
    
    void displayArray() {
        cout << "Array contents: ";
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    cout << "Creating NumberArray..." << endl;
    NumberArray* array = new NumberArray(10);
    
    array->displayArray();
    cout << "Sum: " << array->calculateSum() << endl;
    
    cout << "Deleting NumberArray..." << endl;
    delete array; // Important: manual cleanup
    
    cout << "Creating stack-allocated array..." << endl;
    NumberArray stackArray(5); // Automatically cleaned up
    
    return 0;
}