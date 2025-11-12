#include <stdio.h>
int hieu ( int a , int b ) {
	if ( a>b ){
		printf ("hieu hai so la %d - %d = %d\n" ,a,b,a-b) ;
	}
	if ( a<b ){
		printf ("hieu hai so la %d - %d = %d\n" ,b,a,b-a) ;
	}
	
}
int tich ( int a , int b ) {
	printf ("tich hai so la %d x %d = %d\n" , a,b,a*b) ;
}
int main (){
	int a , b ;
	printf ( "nhap a va b ");
	scanf("%d %d" , &a , &b );
	hieu ( a , b) ;
	tich ( a , b) ;
	return 0;
}
