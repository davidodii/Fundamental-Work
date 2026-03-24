//1.
#include <stdio.h>

int main() {
    int currentPopulation = 2000;
    int incrementPersixMonths = 0;
    int expectedMonths = 0;

while (currentPopulation <=2000000) {
    currentPopulation = currentPopulation + (0.15 * currentPopulation);
    expectedMonths = expectedMonths + 6;
}

printf("The population exceeded 2000000 after %d Months\n", expectedMonths);
printf("The numbers of years that the population exceeded 2000000 is %d years\n", expectedMonths/12);

    
return 0;    
}







//2.
#include <stdio.h>

int main(){

    int n;
    int i;
    float meanofSetofNumbers;
    float medianofSetofNumbers;
    int sum = 0;

printf("Enter number of values");
scanf("%d", &n);

int arr[n];

printf("Enter the numbers in decreasing order:\n");
for (i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
    sum = sum + arr[i];
}

meanofSetofNumbers = sum / n;

if (n % 2 == 0) {
    medianofSetofNumbers = (arr[n/2 - 1] + arr[n/2])/ 2.0;
} else {
    medianofSetofNumbers = arr[n/2];
}

printf("Mean = %.2f\n", meanofSetofNumbers);
printf("Median = %.2f\n", medianofSetofNumbers);


    return 0;
}





//3.
 