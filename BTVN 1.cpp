#include <stdio.h>

struct Car {
    char model[100];
    int year;
    float price;
};

int main(){
    struct Car myElectricBike = {"133s Custom",2020,100};

    printf("model: %s | yeahhh: %d | price: %.2f", myElectricBike.model, myElectricBike.year, myElectricBike.price);
}
