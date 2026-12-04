#include<stdio.h>

float calculateBill(int units) {
    float bill=0,tax;
    if(units<=100) {
        bill+=units*10;
    }
    else if(units>100&&units<=300) {
        bill+=100*10;
        units-=100;
        bill+=units*15;
    }
    else if(units>300) {
        
        bill+=100*10;
        units-=100;
        bill+=200*15;
        units-=200;
        bill+=units*20;
    }
    tax=bill*0.05;
    if(bill>3000) bill+=tax;
    return bill;
}


int readUnits(void) {
    int units;
    printf("Enter units consumed: ");
    scanf(" %d",&units);
    if(units<0) {
        printf("Units cannot be negative.\n");
        units=readUnits();
    }
    return units;
}

int main() {
    int units;
    units=readUnits();
    printf("Units consumed: %d\n",units);    
    float bill=calculateBill(units);
    printf("Total bill: %.2f",bill);
    return 0;
}


/*
The calculateBill returns the bill instead of printing it so that it only has a specific 
task to complete(to calculate bill) and then the value of bill can then be further modified
or used in main() if we want to.

Another reason is that the return type of calculateBill is float(which is specified in 
the question), if we did not want to return a value from the function then declaring the 
return type as float in the prototype is illogicl.

Another reason is that it is a good programming practice to return values instead of 
printing them in the function, we can use the functions as modules which improves the 
general working of the program (co-related with reason: 1). 
*/