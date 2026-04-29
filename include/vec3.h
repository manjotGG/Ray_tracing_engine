#ifndef VEC3_H
#define VEC3_H

#include <cmath>
#include <iostream>

class vec3 {
public:
    double x, y, z;

    vec3() : x(0), y(0), z(0) {}
    vec3(double x, double y, double z) : x(x), y(y), z(z) {}

    vec3 operator+(const vec3& v) const {
        return vec3(x + v.x, y + v.y, z + v.z);
    }

    vec3 operator-(const vec3& v) const {
        return vec3(x - v.x, y - v.y, z - v.z);
    }

    vec3 operator*(double t) const {
        return vec3(x * t, y * t, z * t);
    }

    vec3 operator/(double t) const {
        return *this * (1 / t);
    }

    double dot(const vec3& v) const {
        return x*v.x + y*v.y + z*v.z;
    }

    double length() const {
        return std::sqrt(dot(*this));
    }

    vec3 unit() const {
        return *this / length();
    }
};

#endif