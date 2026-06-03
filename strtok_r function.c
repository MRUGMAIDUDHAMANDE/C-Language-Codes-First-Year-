 //REVERSE EVERY WORD OF ENTERED STRING.

 #include<stdio.h>
 #include<string.h>
 void reverseword(char *word);

   void reverseword(char *word){
   for(int i=0,j=strlen(word)-1;i<j;i++,j--){
   char x = word[i];
   word[i]=word[j];
   word[j] = x;    }    }
 
 int main(){                // The saveptr pointer helps strtok_r remember the state of the last call, allowing it 
   char a[20];              // to continue tokenizing the same string.
   printf("Enter Your String : ");
   fgets(a,20,stdin);
   char *token , *saveptr;
   token = strtok_r(a," ",&saveptr);

   while(token!=NULL){
   reverseword(token);
   printf("%s ",token);
   token=strtok_r(NULL," ",&saveptr);   }
   return 0;  }

   
