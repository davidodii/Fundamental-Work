#include <stdio.h>
    int main() {
    int n;
    int i;
    int sum = 0;
    int arr[n]; 
    printf("Input how many numbers you want to add: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) //to find sum of the elements in the array 
    {
        sum = sum + arr[i];
    }
    printf("The sum of the numbers is: %d", sum);
    return 0;
}
