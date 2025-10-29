#include <stdio.h>
#include <math.h>
 
int main(){
    int age;
    float price = 20000, pay = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &age);

    if (age <= 0 && age >= 120) {
        printf("Khong hop le!\n");
        return 0;
    }

    if (age < 6)
        pay = 0;
    else if (age <= 18)
        pay = price * 0.5;
    else if (age <= 60)
        pay = price;
    else
        pay = price * 0.7;

    printf("Gia ve: %.0f VND\n", pay);
    return 0;
    
}
