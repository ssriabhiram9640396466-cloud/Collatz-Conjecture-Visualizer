#include <stdio.h>
#include <stdlib.h>
int max(int y[],int s){
	int m=y[0];
	for (int i=0;i<s;i++){
		if (m<y[i+1]){
			m=y[i+1];
		}
	}
	return m;
}
int main(){
	printf("****************************\n");
	printf("****************************\n");
	printf("***                      ***\n");
	printf("***  COLLATZ CONJECTURE  ***\n");
	printf("***                      ***\n");
	printf("****************************\n");
	printf("****************************\n");
	int n;
	int s=0;
	int y[10000000];
	printf("Enter a number-- ");
	scanf("%d",&n);
	y[s]=n;
	while (n!=1){
		s=s+1;
		if(n%2==0){
			n=n/2;
		}
		else{
			n=(3*n)+1;
		}
		y[s]=n;
	}
	for (int i=0;i<=s;i++){
		printf("%d\n",y[i]);
	}
	printf("Number of steps -- %d\n",s);
	for (int j=max(y,s);j>0;j--){
		for (int i=0;i<=s+1;i++){
			if (i==0){
				printf("\033[42m  \033[0m");
			}
			if (y[i]==j){
				printf("\033[41m  \033[0m");
			}
			else {
				printf("\033[47m  \033[0m");
			}
			printf("\033[48;5;252m          \033[0m");
		}
		printf("\n");
	}
	printf("\033[42m  \033[0m");
	for (int i=0;i<12*(s+2);i++){
		printf("\033[42m \033[0m");
	}
}
