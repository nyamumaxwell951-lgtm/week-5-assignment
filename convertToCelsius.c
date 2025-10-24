/*
Name; MAXWELL NYAMU
Reg;PA106/G/28474/225
Description;program to conver to celcius
*/
#include<stdio.h>
	
	int main(){
		float fahrenheits;
		int degree;
		
		//prompt user to enter temperature
        printf("enter the temperature in fahrenheits :");
		scanf("%f",&fahrenheits);
		
		degree=(fahrenheits-32)*5/9;
		
		printf("your temperature in degrees is\n");
		printf("%d",degree);
		
		return 0;
		
	}