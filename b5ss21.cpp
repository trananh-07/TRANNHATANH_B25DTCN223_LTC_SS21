#include<stdio.h>
#include<string.h>

struct Product{
	char name[50];
	float price;
	int quantity;
};
int main(){
	struct Product product[5];
	for(int i = 0  ;i < 3; i++){
		printf("ten san pham la :");
		fgets(product[i].name,sizeof(product[i].name),stdin);
		
	    printf("Gia san pham: ");
        scanf("%f", &product[i].price);
  
		
		printf("so luong san pham");
		scanf("%d",&product[i].quantity);
		
	}
	int total =0 ;
	
	for(int i = 0; i < 3; i++){
		total += (product[i].price * product[i].quantity);
    }
    printf ("tong gia tri bang %d",total);
	 return 0;
}
