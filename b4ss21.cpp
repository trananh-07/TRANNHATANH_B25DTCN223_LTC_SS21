#include<stdio.h>
#include<string.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};
int main(){
	struct Book book[3];
	int i;
	
	for(int i = 0 ;i < 3; i++){
		printf("nhap thong tin cuon sach: ",i+1);
		getchar();
	
	printf("ten sach: ");
	fgets(book[i].title,sizeof(book[i].title),stdin);
	
	printf("tac gia: ");
	fgets(book[i].author,sizeof(book[i].author),stdin);
	
	printf("gia sach: ");
	scanf("%f", &book[i].price);
	
	printf("\n====danh sach cac cuon sach====\n ");
	for(int i =0; i< 3; i++){
		printf("thong tin cuon sach:",i+1);
		printf("ten sach: %s\n",book[i].title);
		printf("tac gia :%s\n",book[i].author);
		printf("gia sach :%.2f",book[i].price);
		
		return 0;
	}
		
	}
	
}
