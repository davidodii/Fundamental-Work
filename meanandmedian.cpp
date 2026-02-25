//This is a cpp program to calculate the mean and median  
#include <iostream>
using namespace std;

int main () {
    int n;
    
    //Number of elements
    cout << "Enter The Total Number Of Numbers: ";
    cin >> n;
    
    double numbers [n]; // array to store numbers
    double sum = 0; //compute for sum for mean 
    
    //Input number in decreasing order
    cout << "Enter the Numbers in decreasing order: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum += numbers[i]; //add to sum for mean
    }
    
    //compute the mean
    double mean = sum / n;
    
    //compute the median
    double median;
    if (n % 2 != 0) { //odds numbers
        median = numbers[n / 2];
    } else {         //even numbers
        median = (numbers[(n / 2) - 1] + numbers[n / 2]) / 2.0;
    }
    
    // Display result
    cout << "Mean = " << mean << endl;
    cout << "Median = " << median << endl;
    
    return 0;
}