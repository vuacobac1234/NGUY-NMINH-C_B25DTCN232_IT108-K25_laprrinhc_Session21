#include <stdio.h>
#include <string.h>
typedef struct Car{
    char model[50];
    int year;
    float price;
}Car;
int main(){
    Car myCar ={"S500",2020,400000};
    printf("model: %s |year: %d |price: %.2f ",myCar.model,myCar.year,myCar.price );
}