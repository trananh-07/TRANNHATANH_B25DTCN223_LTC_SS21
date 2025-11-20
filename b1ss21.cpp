#include<stdio.h>
#include<string.h>

struct car{
	char model[10];
	int year;
	float price;
};
int main(){
	struct car myCar;
	strcpy(myCar.model,"lambowili");
	myCar.year = 2019;
	myCar.price = 10000000;
	
	printf("thong ti xe :\n");
	printf("moldel: %s\n", myCar.model);
	printf("year: %d\n", myCar.year);
	printf("price: %.0f\n", myCar.price);
	
	return 0;
	
}
