#include<stdio.h>
#include<math.h>
void func(); // declaration 
void cons();
int main(){
    func();
    cons();
    return 0; 
}
// defination
void func(){
    for(int i=1;i<=3;i++){
        printf("FOCUS\n");
    }
}
void cons(){
    for(int i=1;i<=3;i++){
        printf("CONSISTENCY\n");
    }
}





void indian();
void french();

int main(){5
    int n;
    printf(" press 1 : if you are indian\n press 2: if you are french\n");
    scanf("%d",&n);
    if(n==1 || n==2){
        switch(n){
            case 1 : indian(); break ;
            case 2 : french(); break ;
        }
    }else  
        printf("teri maiyaaa chod dungaaa!!!!!!!!!!!!!!!!!!!!!!");
    return 0;
}

void indian(){
    printf("Namaste, me aapki maa kese chod sakta hu : ");
}
void french(){
    printf("Bonjur, kyu re madarchod");
} 


void table(int n);
int main(){
    int n;
    printf("enter no.");
    scanf("%d",&n);
    table(n);//argument/actual parameter :- send value to function
    return 0;
}
void table(int n){// parameter :- recieve value from argument 
    for(int i=1;i<=10;i++){
        printf("%d\n",n*i);
    }
}


void price(int cp);
int main(){
    int cp,sp;
    printf("enter the price");
    scanf("%d",&cp);
    printf("cost price is : %d",cp);
    price(cp);
    return 0;
}
void price(int cp){
    int sp=cp+(0.18*cp);
    printf("\nthe selling price is :%d",sp);
}


int main(){
    int a,b,p;
    printf("enter base no : ");
    scanf("%d",&a);
    printf("enter power : ");
    scanf("%d",&b);
    p=pow(a,b);
    printf(" result : %d",p);
}

void square(int s);
void rectangle(int l,int b);

int main(){
    int s,l,b;
    prinft("enter the side of Square : ");
    scanf("%d",&s);
    prinft("enter the side of length rectangle : ");
    scanf("%d",&l);
    prinft("enter the side of width : ");
    scanf("%d",&b);
    square(s);
    rectangle(l,b);
    return 0;
}
void square(int s){
    int h=s*s; // return s*s;  
    printf("your square is :%d",h);
}
void rectangle(int l,int b){
    int g= 2*(l+b);
    printf("your rectangle is :%d",g);
}
