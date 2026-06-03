#include<stdio.h>

void displayrow(int twodarray[3][3]), transferandsort(int twodarray[3][3],int onedarray[9]);
void revertback(int twodarray[3][3],int onedarray[9]),displaycolumn(int twodarray[3][3]);

int main(){
int twodarray[3][3], onedarray[9];
printf("Enter The Elements of Array : ");
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
scanf("%d",&twodarray[i][j]);   }    }

printf("\nArray Before Sorting Is : \n");
displayrow(twodarray);
transferandsort(twodarray,onedarray);
revertback(twodarray,onedarray);
printf("\n\nArray After Sorting Is[BY ROW] : \n");
displayrow(twodarray); 
printf("\n\nArray After Sorting Is[BY COLUMN] : \n");
displaycolumn(twodarray);
return 0; }

void displayrow(int twodarray[3][3]) {
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
printf("%d      ",twodarray[i][j]);   }
printf("\n");    }
return ;    }

void displaycolumn(int twodarray[3][3]) {
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
printf("%d      ",twodarray[j][i]);   }
printf("\n");    }
return ;    }

void transferandsort(int twodarray[3][3],int onedarray[9]){
int index=0;
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
onedarray[index]=twodarray[i][j];
index++;    }    }    

for(int i=1;i<9;i++){
for(int j=0;j<9-i;j++){
if(onedarray[j]>onedarray[j+1]){
int x;
x=onedarray[j];
onedarray[j]=onedarray[j+1];
onedarray[j+1]=x;    }     }     } 
return ;   }

void revertback(int twodarray[3][3],int onedarray[9]){
int x=0;
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
twodarray[i][j]=onedarray[x++];    }    }
return ;    }    