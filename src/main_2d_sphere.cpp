#include <iostream>
#include "ray.h"

bool hit_sphere(const vec3& center, double radius, const ray& r) {
    vec3 oc = r.origin - center;
    double a = r.direction.dot(r.direction);
    double b = 2.0 * oc.dot(r.direction);
    double c = oc.dot(oc) - radius * radius;

    double discriminant = b*b - 4*a*c;

    return discriminant > 0;
}

int main() {
    int image_width = 400;
    int image_height = 200;

    std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";

    vec3 origin(0, 0, 0);

    for (int j = image_height - 1; j >= 0; --j) {
        for (int i = 0; i < image_width; ++i) {

            double u = double(i) / image_width;
            double v = double(j) / image_height;

            vec3 direction(u*2 - 1, v*2 - 1, -1);  // screen mapping
            ray r(origin, direction);

            if (hit_sphere(vec3(0,0,-1), 0.5, r)) {
                // RED sphere
                std::cout << "255 0 0\n";
            } else {
                // background
                int ir = int(255.99 * u);
                int ig = int(255.99 * v);
                int ib = 50;

                std::cout << ir << " " << ig << " " << ib << "\n";
            }
        }
    }
}