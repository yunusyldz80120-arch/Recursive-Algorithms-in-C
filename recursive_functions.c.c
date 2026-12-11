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

int toplam(int number){

    if(number == 0){

        return 0;
    }
    return number + toplam(number - 1);
}

int diziToplam(int dizi[], int number){

    if(number == 0){

        return 0;
    }
    return dizi[number - 1] + diziToplam(dizi, number - 1);
}

void honoi(int n,char kaynak,char hedef,char yardimci){

    if(n == 0){

        return;
    }
    
    honoi(n-1,kaynak,yardimci,hedef);
    printf("Disk %d: %c cubugunda %c cubuguna tasi\n",n ,kaynak,hedef);
    honoi(n - 1,yardimci,hedef,kaynak);
}

int main(void){

    printf("faktoriel(5) : %d\n",faktoriel(5));
    printf("fib(10)      : %d\n",fib(10));
    printf("toplam(10)   : %d\n",toplam(10));

    int sayilar[5] = {1,2,3,4,5};
    printf("diziToplam() : %d\n",diziToplam(sayilar,4));

    printf("--------------------------------------------\n");

    printf("Honoi 3 disk : \n");
    honoi(3,'A','B','C');


    return 0;
}