
#ifndef Utils_H
#define Utils_H

#include "cinder/GeomIo.h"

using namespace ci;

float cross(const vec2 &a, const vec2 &b) {
    return a.x * b.y - a.y * b.x;
}

bool lineIntersect(const vec2 &p1, const vec2 &p2, const vec2 &q1, const vec2 &q2) {
    vec2 r = p2 - p1;
    vec2 s = q2 - q1;
    float denom = cross(r, s);
    if (denom == 0.0f) return false; // parallel

    float t = cross(q1 - p1, s) / denom;
    float u = cross(q1 - p1, r) / denom;

    return (t >= 0 && t <= 1) && (u >= 0 && u <= 1);
}


bool lineIntersectsRectangle(
    const vec2 &rectTL, const vec2 &rectTR,
    const vec2 &rectBR, const vec2 &rectBL,
    const vec2 &lineP1, const vec2 &lineP2
) {
    // 1. Check if either endpoint is inside rectangle
    float xmin = rectTL.x;
    float xmax = rectTR.x;
    float ymin = rectTL.y;
    float ymax = rectBL.y;

    if ((lineP1.x >= xmin && lineP1.x <= xmax && lineP1.y >= ymin && lineP1.y <= ymax) ||
        (lineP2.x >= xmin && lineP2.x <= xmax && lineP2.y >= ymin && lineP2.y <= ymax))
        return true;

    
    if (lineIntersect(lineP1, lineP2, rectTL, rectTR)) return true; // top
    if (lineIntersect(lineP1, lineP2, rectTR, rectBR)) return true; // right
    if (lineIntersect(lineP1, lineP2, rectBR, rectBL)) return true; // bottom
    if (lineIntersect(lineP1, lineP2, rectBL, rectTL)) return true; // left

    return false; 
}



#endif