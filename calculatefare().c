/*
Name; maxwell nyamu
reg;PA106/G/28474/25
Desription;program to calculate fare
*/
#include<stdio.h>
float calculatefare(float distance){
float fare=50.0;
float totalfare=distance*fare;
return totalfare;
}
int main(){
	float distance;
	
	//prompt user to enter distance 
	printf("enter distance travelled(in KM)\n");
	scanf("%f",&distance);
	
	//calculate total fare
	float totalfare=calculatefare(distance);
	
	printf("total fare: Ksh.%.2f\n",totalfare);

    return 0;
    }