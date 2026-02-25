//This is a cpp program to calculate the population of a town in ghana 
#include <iostream>
using namespace std;

int main () {
    double population = 2000;
    double grpwthRate = 0.15;
    int periods = 0;
    
    // loop until population exceed 2 million
    while (population <= 2000000) {
        population = population + (population * grpwthRate);
        periods = periods + 1;
    }
    
    // convert months periods to years
    double years = periods / 2.0;
    
    
    // display the results
    cout << "It will Take About " << years << " Years";
    cout << " For Brofoyodur's population to exceed 2 million." << endl;
    cout << "Final Population: " << population << endl;
    
    return 0;
}