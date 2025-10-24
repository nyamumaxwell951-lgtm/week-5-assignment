/*
Name; maxwell nyamu
Reg;PA/106/G/28474/25
Discription;program to calculate bill
*/
#include<stdio.h>
float calculateElectricBill(int units){
	float bill=0;
	
	if (units<=100){
		bill=units*10;
	}else if(units<= 200){
		bill=(100*10)+(units-100)*15;
	}else{
		bill=(100*10)+(100*15)+(units-200)*20;
	}
	
	return bill;
    }
	
	int main(){
	int units;
	printf("Enter the number of units consumed\n");
	scanf("%d",&units);
	
	printf("Total bill:Ksh.%.2f",calculateElectricBill(units));
	return 0;
     }