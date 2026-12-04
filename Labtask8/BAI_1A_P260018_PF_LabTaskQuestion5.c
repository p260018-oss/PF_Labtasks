#include<stdio.h>

void Showbalance(float *balance);
void Deposit(float *balance,float *amount);
int Withdraw(float *balance,float *amount);

int main() {
    float balance=5000;
    int n;
    printf("----- Bank Account -----");

    do {
        printf("\n1. Balance\n2. Deposit\n3. Withdraw\n4. Exit");
        printf("\nChoice: ");
        scanf("%d",&n);
        if(n==1) {
            Showbalance(&balance);
        }
        else if(n==2) {
            float amount;
            printf("Amount: ");
            scanf("%f",&amount);
            Deposit(&balance,&amount);
        }
        else if(n==3) {
            float amount;
            printf("Amount: ");
            scanf("%f",&amount);
            if(Withdraw(&balance,&amount)) {
                printf("Withdrawn.\n");
            }
            else {
                printf("Insufficient balance\n");
            }

        }
        else if(n==4) {
            printf("Goodbye!");
        }
        if(n>4||n<0) printf("Invalid Choice\n");
        if(n!=4) printf("...");
    } while(n!=4);
    return 0;
}

void Showbalance(float *balance) {
    printf("Balance: Rs %.2f\n",*balance);
}

void Deposit(float *balance,float *amount) {
    if(*amount<=0) {
        printf("Amount has to be greater than 0\n");
        return;
    }
    *balance+=*amount;
    printf("Deposited.\n");
}

int Withdraw(float *balance,float *amount) {
    if(*amount>*balance) {
        return 0;
    }
    else {
        *balance-=*amount;
        return 1;
    }
}

