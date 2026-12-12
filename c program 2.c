
#include <stdio.h>
#include<unistd.h>
void main(){
int deault_pass=123,user_pass=0,count=3;
while(1){
    printf("enter tha pass");
    scanf("%d",&user_pass);
    if(user_pass==deault_pass){
        printf("unlocked\n");
        return;
    }else{
        count--;
        if(count==0){
        printf("account block");
        printf("wait for 4 sec:\n");
        sleep(4);
        continue;
    }
    printf("wrong pass %d attempt left try\n",count);
}
}
}