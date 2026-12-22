#include <stdio.h>
#include <math.h>

int main(void) {
    double length, load, position;
    if (scanf("%lf %lf %lf", &length, &load, &position) != 3
        || !isfinite(length) || !isfinite(load) || !isfinite(position)
        || length < 0.001 || length > 1000 || load < 0 || load > 1000000
        || position < 0 || position > length) {
        puts("Invalid input");
        return 1;
    }
    double rb = load * (position / length);
    double ra = load - rb;
    printf("Left reaction: %.2f kN\nRight reaction: %.2f kN\n", ra, rb);
    return 0;
}
