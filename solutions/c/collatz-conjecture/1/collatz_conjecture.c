#include "collatz_conjecture.h"

int steps(int start){

    if (start <= 0 ){
        return ERROR_VALUE;
    }

    int count = 0;
    int posInt = start;
    
    while (posInt != 1){
        if (posInt %2 == 0){
            posInt = posInt / 2;
        } else{
            posInt = (posInt * 3) + 1;
        } 
    count++;
    }
    return count;
}