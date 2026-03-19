#include<stdio.h>
int main(){
    int choice;
    float value , result;
    printf("enter 0 to convert km to m and kg to gm \n");
    printf("enter 1 to convert m to km and gm to kg\n");
    printf("enter 2 to convert meter to centimeter\n");
    printf("enter 3 to convert centimeter to meter\n");
    printf("enter 4 to convert km to mile\n");
    printf("enter 5 to convert mile to km\n");
    printf("enter your enetr your choice\n ");
    
    scanf ("%d",& choice);
    
    printf("enter the value to convert\n");
    
    scanf("%f",&value);
    
    switch (choice){
        case 0:
            result = value * 1000;
            printf("%f", result);
            break;
        case 1:
            result = value/1000;
            printf("%f",result);
            break;
         case 2:
            result = value*100;
            printf("%f",result);
            break;
         case 3:
            result = value/100;
            printf("%f",result);
            break;
         case 4:
            result = value* 0.621371;
            printf("%f",result);
            break;
         case 5:
            result = value / 0.621371;
            printf("%f",result);
            break;  
        default :
            printf("invalid choice");
        
        
        
        
        return 0;
    }
}