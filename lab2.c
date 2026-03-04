#include <stdlib.h>
#include <stdio.h>

int function(int x){
	x=x-2;
	if(x==0)
		x=function(x); // ma gandesc ca asta se vrea cu cat se imparte 2 
	return x;
}

int main(){
	int a=30, i=0;
	
	while (a>0){
		a=function(a);
		i++;
	}
	printf("%d\n", i);
	return 0;	
}

