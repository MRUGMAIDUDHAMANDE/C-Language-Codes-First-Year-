#include<unistd.h>
#include<stdio.h>
void timer();
int main() {
      int n,x,i;
      printf("Enter Time In Sec : ");
      scanf("%d",&n);
      printf("Enter No. Of Times You Want Remainder : ");
      scanf("%d",&x);
      sleep(n);
      for( i=0;i<x;i++){
      timer(); }
      return 0;  }    
	  void timer(){
      sleep(1);
      printf("\a");
      printf("\n\nTime is up. "); 
}
