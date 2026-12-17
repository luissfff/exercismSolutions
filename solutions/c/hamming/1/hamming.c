#include "hamming.h"

int compute(const char *lhs, const char *rhs){

    int differences = 0;
    
    size_t len1 = strlen(lhs);
    size_t len2 = strlen(rhs);

    if(len1 != len2){
        return -1;
    }

    for(size_t i = 0; i < len1 && i < len2; i++){
        if (lhs[i] != rhs[i]){
            differences++;
        }
    }
    return differences;
}
