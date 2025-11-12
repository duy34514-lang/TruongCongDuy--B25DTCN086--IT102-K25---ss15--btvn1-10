#include <stdio.h>
int tongsonguyen ( int a) {
	int tong=0 , i;
	for ( i=a  ; i > 0 ;  i = i/10 ){
		tong = tong*10 + i%10  ;
	}
	return tong;
}
int main (){
	int a ;
	printf ("nhap mot so nguyen :");
	scanf ("%d" , &a);
	printf ("so %d sau khi dao  %d\n" , tongsonguyen(a) );
}
