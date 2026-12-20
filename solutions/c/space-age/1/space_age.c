#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    float earthYears = (float)seconds / 31557600.0f;

    switch (planet) {
        case MERCURY: 
            return earthYears / 0.2408467f;
        case VENUS: 
            return earthYears / 0.61519726f;
        case EARTH: 
            return earthYears / 1.0f;
        case MARS:
        return earthYears / 	1.8808158f;
        case JUPITER:
        return earthYears / 11.862615f;
        case SATURN:
        return earthYears / 29.447498f;
        case URANUS:
        return earthYears / 84.016846f;
        case NEPTUNE:
        return earthYears / 164.79132f;
    default: return -1.0f;
    }
}