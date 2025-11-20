#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student1;
	printf("ten hoc sinh :");
	fgets(student1.name,sizeof(student1.name),stdin);
	
	printf("nhap tuoi ");
	scanf("%d",&student1.age);
	
	printf("nhap diem tb ");
	scanf("%f",&student1.grade);
	
	printf("thong tin hoc sinh ");
	printf("ten %s\n",student1.name);
	printf("tuoi %d\n",student1.age);
	printf("diem tb %.2f",student1.grade);
	
	return 0;
}
