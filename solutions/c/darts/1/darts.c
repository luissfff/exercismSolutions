#include "darts.h"

uint8_t score(coordinate_t pos){
    
    float distSq = (pos.x * pos.x) + (pos.y * pos.y);

    if (distSq <= 1.0f){
        return 10;
    } else if (distSq <= 25.0f){
        return 5;
    } else if (distSq <= 100.0f) {
        return 1;
    }
    return 0;
}