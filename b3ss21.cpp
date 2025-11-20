#include<stdio.h>
#include<string.h>

struct Address{
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main (){
	struct Person person1;
	
	printf("ten nguoi dung:  ");
	fgets(person1.name,sizeof(person1.name),stdin);
	
	printf("nhap tuoi: ");
	scanf("%d", &person1.age);
	getchar();
	
	printf("ten duong: ");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	
	printf("ten thanh pho: ");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	
	printf("ma buu dien: ");
	scanf("%d",&person1.address.zip);
	
	printf("\n-------thong tin nguoi dung--------\n ");
	printf(" ten:%s\n ", person1.name);
	printf(" tuoi:%d\n", person1.age);
	
	printf(" dia chi \n ");
	printf("ten duong: %s\n", person1.address.street);
	printf("ten thanh pho: %s\n", person1.address.city);
	printf("ma buu dien : %d\n", person1.address.zip);
	
	return 0;
}
	

