#include <stdio.h>
#define N 5
int main(){
    int marks[N],i,sum = 0 , max , min;
    for(i = 0; i < N; i++){
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        sum += marks[i];
    }
    max = min = marks[0];
    for(i = 1; i < N; i++){
        if(marks[i] > max){
            max = marks[i];
        }
        if(marks[i] < min){
            min = marks[i];
        }
    }
    printf("Total marks: %d\n", sum);
    printf("Average marks: %.2f\n", (float)sum / N);
    printf("Maximum marks: %d\n", max);
    printf("Minimum marks: %d\n", min);
    return 0;
}
