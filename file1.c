#include<stdio.h>
#include<string.h>

struct customer_order {
    int details[5][10];
    int price[5][10];
    int total[5][10];
    int quantity[5][10];
    char name[5][10][15];
} s1;
int n;

void assigner(){
    s1.details[n][0]=0; 
    s1.details[n][1]=100;
    s1.details[n][2]=200;
    s1.details[n][3]=50;
    s1.details[n][7]=0;
}


int choice(){
    int choice;
    printf("which item would you like to add to your basket\n\n1-rice---->$%d\n2-beans---->$%d\n3-cola---->$%d\n\nTo select, please enter the number next to your item choice\n", s1.details[n][1],s1.details[n][2],s1.details[n][3]);
    scanf("%d", &choice);
    printf("please enter quantity\n");
    scanf("%d", &s1.details[n][4]);
    return choice;
}

void adder(int w){
    int i=0;
    if (w==1){
        strcpy(s1.name[n][s1.details[n][7]],"rice");
        s1.quantity[n][s1.details[n][7]]= s1.details[n][4];
        s1.price[n][s1.details[n][7]]= s1.details[n][s1.details[n][5]];
        s1.total[n][s1.details[n][7]]=s1.details[n][4]*s1.details[n][s1.details[n][5]];
        s1.details[n][0] +=s1.total[n][s1.details[n][7]];}
    else {
        if (w==2) {
        strcpy(s1.name[n][s1.details[n][7]],"beans");
        s1.quantity[n][s1.details[n][7]]= s1.details[n][4];
        s1.price[n][s1.details[n][7]]= s1.details[n][s1.details[n][5]];
        s1.total[n][s1.details[n][7]]=s1.details[n][4]*s1.details[n][s1.details[n][5]];
        s1.details[n][0] +=s1.total[n][s1.details[n][7]];}
        else {
            if (w==3) {
                strcpy(s1.name[n][s1.details[n][7]],"cola");
                s1.quantity[n][s1.details[n][7]]= s1.details[n][4];
                s1.price[n][s1.details[n][7]]= s1.details[n][s1.details[n][5]];
                s1.total[n][s1.details[n][7]]=s1.details[n][4]*s1.details[n][s1.details[n][5]];
                s1.details[n][0] +=s1.total[n][s1.details[n][7]];
            }
            else {
                printf("invalid input\n");
                w=0;
                return;
            }
        }
    }
    
    printf("you added:\n %d %s price-$%d total $%d\n", s1.quantity[n][s1.details[n][7]],s1.name[n][s1.details[n][7]],s1.price[n][s1.details[n][7]],s1.total[n][s1.details[n][7]]);
    s1.details[n][7] +=1;
}



void view(int a){
    n=a;
    s1.details[n][6]=0;
    printf("Your Basket:\n");
    for(;s1.details[n][6]<s1.details[n][7];){
        printf("(%d) %d %s price-$%d total-$%d\n", s1.details[n][6]+1,s1.quantity[n][s1.details[n][6]],s1.name[n][s1.details[n][6]],s1.price[n][s1.details[n][6]],s1.total[n][s1.details[n][6]]);
        s1.details[n][6] +=1;
    }
    float c=(0.02*s1.details[n][0]);
    if (c>40){
        c=40;
    }
    int d=s1.details[n][0]-((c/100)*s1.details[n][0]);
    printf("\nTotal-$%d\nDiscount applied :%.1f percent\nAfter discount - $%d\n", s1.details[n][0],c,d);
}

void remover(){
    int rem;
    printf("please enter the order number you wish to remove\n");
    scanf("%d", &rem);
    if (rem<=0 || rem>s1.details[n][7]){
        printf("invalid imput\n");
        return;
    }
    printf("you removed order no %d\n", rem);
    int s=s1.details[n][7]-rem;
    rem -=1;
    int qrema=s1.quantity[n][rem];
    char nrema[10];
    strcpy(nrema,s1.name[n][rem]);
    int prema=s1.price[n][rem];
    int trema=s1.total[n][rem];
    s1.details[n][6]=0;
    for(;s1.details[n][6]<s;){
        s1.quantity[n][rem]=s1.quantity[n][rem+1];
        s1.quantity[n][rem+1]=qrema;
        strcpy(s1.name[n][rem],s1.name[n][rem+1]);
        strcpy(s1.name[n][rem+1],nrema);
        s1.price[n][rem]=s1.price[n][rem+1];
        s1.price[n][rem+1]=prema;
        s1.total[n][rem]=trema;
        s1.details[n][6] +=1;
        rem +=1;
    }
    s1.details[n][7] -=1;
    s1.details[n][0] -=trema;



}

int payment(int a[],int r,int *p,int *k,int l){
    int c,x=0,d=0,b=r;
    int s=0;
    printf("please enter your order number\n");
    scanf("%d", &c);
    for (;x<l;x +=1){
        if(a[x]==c){
            b -=1;
            *k=1;
            printf("order found\n");
            *p=x;
            break;
        }
       
    }
    return b;
}

int main() {
    assigner();
    n=0;
    int se,len=1;
    int holder[10];
    char greet[15];
    printf("\nWe are glad to see you\n\nplease enter your name\n");
    scanf("%s", greet);
    printf("Hello %s!\nWelcome to Squidcircuit Billing System\n", greet);
    int count3=1;
    int count2=1;
    int count1=0;
    while(count1==0){
        printf("\npress 1 to add items\npress 2 to view items\npress 3 to remove items\npress 4 checkout\n");
        scanf("%d", &se);
        if (se==1){
            s1.details[n][5]=choice();
            adder(s1.details[n][5]);
        }
        if (se==2){
            view(n);
        }
        if (se==3){
            if (s1.details[n][7]!=0){
                remover();
            }
            else {
                printf("your basket is empty\n");
            }
            
        }
        if (se==4){
            int c=0;
            if (s1.details[n][7]==0){
                printf("you did not order anything\ngoodbye!\n");
                break;
            }
            else {
                view(n);
                int noo=5*n;
                holder[n]=s1.details[n][4]*s1.details[n][5]+s1.details[n][6]+se+noo;
                printf("Thanks for your order\n\nYour order no: #%d\n\nPlease take note of your order number\n\nPress 1 to start another order\nPress 2 to proceed to payments\n", holder[n]);
                scanf("%d", &c);
            }
            if (c==1){
                n +=1;
                len +=1;
                count3 +=1;
                assigner();
                continue;
            }
            else{
                int k;
                int cout=3;
                while(cout!=0){
                    k=0;
                    cout=payment(holder,count3,&n,&k,len);
                    count3=cout;
                    if (k==0){
                        printf("\norder not found\n\n");
                        continue;
                    }
                    view(n);
                    printf("please enter your four digits pin!\n");
                    scanf("%d", &cout);
                    printf("\n☑️\n\n");
                    cout=count3;
                    if (cout>0){
                        printf("you have an outstanding payments\n");
                        continue;}
                    else {
                        printf("payments completed!\n\nPlease proceed to the counter 🏪\n");
                        break;
                    }
                }
                
            }
            count1 +=1;
        }
    }
     
    return 0;
}