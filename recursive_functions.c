#include <stdio.h>
#include <stdlib.h>

int faktoriel(int number){

    if(number == 0){

        return 0;
    }
    return number * faktoriel(number-1);
}

int fib(int number){

    if(number <= 1){

        return number;
    }
    return fib(number-1)+fib(number-2);

}

int sum(int number){

    if(number == 0){

        return 0;
    }
    return number + sum(number - 1);
}

int arraySum(int array[], int number){

    if(number == 0){

        return 0;
    }
    return array[number - 1] + arraySum(array, number - 1);
}

void honoi(int n,char source,char aim,char helper){

    if(n == 0){

        return; //In void functions, a return statement is not required, but if return is used, it is written as return;
    }
    
    honoi(n-1,source,helper,aim);
    printf("Disk %d: %c cubugunda %c cubuguna tasi\n",n ,source,aim);
    honoi(n - 1,helper,aim,source);
}

int main(void){

    printf("faktoriel(5) : %d\n",faktoriel(5));
    printf("fib(10)      : %d\n",fib(10));
    printf("sum(10)      : %d\n",sum(10));

    int numbers[5] = {1,2,3,4,5};
    printf("Disk %d: Move from rod %c to rod %c\n", n, source, aim);

    printf("--------------------------------------------\n");

    printf("Honoi 3 disks: \n");
    honoi(3,'A','B','C');


    return 0;
}
