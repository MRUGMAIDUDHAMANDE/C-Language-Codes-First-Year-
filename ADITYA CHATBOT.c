#include<stdio.h>
#include<string.h>
#include<time.h>
#include<unistd.h>
void stop(int n);
void convo();
void last();
int main(){
    char name[30]; int pass;
    char end[100][50];
    printf("w   w  eeee  l      ccccc  oooooo  m   m  eeee     ttttt  ooooo         a      dddd   iiiii  bbbb   ooooo  ttttt \n"); 
    printf("w   w  e     l      c      o    o  mm mm  e          t    o   o        a a     d   d    i    b   b  o   o    t   \n");
    printf("w w w  eeee  l      c      o    o  m m m  eeee       t    o   o       aaaaa    d   d    i    bbbbb  o   o    t   \n");
    printf("ww ww  e     l      c      o    o  m   m  e          t    o   o      a     a   d   d    i    b   b  o   o    t   \n");
    printf("w   w  eeee  lllll  ccccc  oooooo  m   m  eeee       t    ooooo     a       a  dddd   iiiii  bbbb   ooooo    t   \n");
    stop(2);
    printf("\nClick On What You Want !!!");
    printf("\n                                      __________          __________\n                                     |  LOGIN   |        |  SIGN IN |\n                                     ------------        ------------\n");
    stop(4);
    printf("\nHeyy Buddy , It Seems That There Is No Account Of Yours.\nThus You Have To First Sign In.\nFor This Please Enter Below Listed Details :");
    printf("\nEnter Your Cute Nickname : ");  scanf("%[^\n]",name); printf("Enter Password Which You Won't Have To Remember : "); scanf("%d",&pass); 
    printf("Hey %s , Welcome To Adibot.\n",name);
    scanf("\n");
    printf("How Are You Today ?\n");
    printf("Now It's My Responsibility To Make Your Day.\n"); 
    for(int i=0;i<100;i++){
    for(int j=0;j<2;j++){
    fgets(end[i],50,stdin);
    end[i][strcspn(end[i], "\n")] = '\0';  }
    if(strstr(end[i],"bye") != NULL || strstr(end[i],"by") != NULL ){
    last(); }
    else {
    convo();   }   }
    return 0;   }
    
    
    void stop(int n){
    sleep(n);  }
    
    void convo(){
    srand(time(0));
    int x = rand()%11;
    if(x==0){
    printf("\nI Enjoy Your Conversation And You ? \n"); 
    scanf("\n");
    printf("OHH , How Sweet You Are !!!");  }
    if(x==1){
    printf("\nHow Has Your Day Been So Far ? \n");
    scanf("\n");
    printf("OHH , Acchha.\n");
        }
    if(x==2){
    printf("\nYour Insights Always Make Conversations Interesting.\n");
    scanf("\n");
    printf("I Really Like You Dear.\n");                                    }
    if(x==3){
    printf("\nTell Me More About You.\n");
    scanf("\n");
    printf("Your Story Is Really Interesting.\n");       }
    if(x==4){
    printf("\nI Appreciate The Positive Energy You Bring To Our Talks.\n");
    scanf("\n");
    printf("You Are Too Good.\n");     }
    if(x==5){
    printf("\nDid You Know That Honey Never Spoils ?\n");
    scanf("\n");
    printf("Intelligent Person !!!\n");   }
    if(x==6){
    printf("\nWhat's The Capital Of India ?\nJust For General Knowlegde.\n");
    scanf("\n");
    printf("\nWow Yaar !!! Your Procipiency In Knowledge Is Impressive.\n");    }   
    if(x==7){
    printf("\nI Love Bhakarvadi , What's Your Favorite Food ? \n");
    scanf("\n");
    printf("OHH , It's Great To Hear This.\n");   }
    if(x==8){
    printf("\nAny Exciting Plans For This Weekend ?\n");
    scanf("\n");
    printf("OK !!! Enjoy Whatever Is The Situation.\n");    }
    if(x==9){
    printf("Do You Like Pets ? \n");
    scanf("\n");
    printf("God Is Really Great.Don't You Think ? \n");    }
    if(x==10){
    printf("\n\"Every Day May Not Be good, But There's Something Good In Every Day\"\nWhat's Your Opinion About It.\n"); 
    scanf("\n");
    printf("Nice Opinion. Its My Pleasure To Talk With You. \n");   }   }
    
    void last(){
    printf("\nThank You For Sharing Your Insights.\n");
    printf("And I Am Always There For You.\nCome Again Whenever You Need A Friend.\n");
    printf("Because A Friend In Need is A Friend Indeed.\nBye Bye !!!"); }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
