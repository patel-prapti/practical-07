#include<stdio.h>
float add(float a,float b){
	return a+b;
}
float sub(float a,float b){
	return a-b;
}
float mul(float a,float b){
	return a*b;
}
float div(float a,float b){
	return a/b;
}
int main(){
	float num1,num2,result;
	int choice;
	
	printf("Enter first number:");
	scanf("%f",&num1);
	
	printf("Enter second number:");
	scanf("%f",&num2);

	
	printf("\n1.Addition");
	printf("\n2.Substraction");
	printf("\n3.Multiplication");
	printf("\n4.Division");
	
	switch(choice){
		case1:
			result=add(num1,num2);
			printf("Result=%.2f",result);
			break;
		case2:
		    result=sub(num1,num2);
			printf("Result=%.2f",result);
			break;
		case3:
		    result=mul(num1,num2);
		 	printf("Result=%.2f",result);
			break;
		case4:
			if(num2!=0)
		    result=div(num1,num2);
else{
	        printf("Division by zero not allowed");
	return 0;
}			
            printf("Result=%.2f",result);
            break;
		  default:
		  printf("Invalid choice!");		
	}
	return 0;
}



