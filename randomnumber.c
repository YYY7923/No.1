#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    srand(time(0));
    int number=rand()%100+1;
    int count=0;
    int a=0;
    printf("我已经想好了一个100以内的数\n");
    printf("请输入一个数字：");
    do{
        scanf("%d",&a);
        count++;
        if(a>number){
            printf("你输入的数字太大了\n");
        } 
        else if(a<number){
            printf("你输入的数字太小了\n");
        }
        else{
            printf("恭喜你，你猜对了\n");
            printf("你一共猜了%d次\n",count);
            break;
        }
    }while(1);
    
    return 0;
}