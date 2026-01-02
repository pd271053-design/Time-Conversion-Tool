#include<stdio.h>
int main(){
    printf("Name YASH SHARMA\n");
    printf("ERP 11634\n");
    printf("Section M\n");
   
    long totalSeconds, hours, minutes, remainingSeconds;
    printf("Enter the total number of seconds: ");
    scanf("%ld", &totalSeconds);
    hours = totalSeconds / 3600;         
    minutes = (totalSeconds % 3600) / 60;
    remainingSeconds = (totalSeconds % 3600) % 60;
    printf("Time equivalent: %ld hours, %ld minutes, %ld seconds\n", hours, minutes, remainingSeconds);

    return 0;
}