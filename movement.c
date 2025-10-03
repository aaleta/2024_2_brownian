#include "head.h"

/**
 * Checks if the segment s intersects with any wall in the city.
*/
bool pathIntersect(Segment s, SegmentList city) {
    return false;
}

/**
 * If METROPOLIS is defined, returns the quotient P(p_new)/P(p_old) 
 * where P(x,y) is the 2D Gaussian probability centered in p.home
 * with 0.5/sigma**2 = GAUSSIAN_FACTOR. Otherwise, returns 1.
*/
double gaussian2D(Parameters p, Point p_old, Point p_new) {
    return 0;
}

/**
 * Simulates a brownian particle moving from start to destination. Whenever
 * the next step intersects with a wall, the particle just stays still.
 * The process ends when the particle reaches the destination or the number 
 * of steps is over MAX_STEPS. The function stores each step in steps and returns
 * the total number of steps taken.
*/
int brownianMotion(Parameters parameters, SegmentList city, Point **steps) {
    return 0;
}