#include <format>
#include <iostream>

#include "vector_3d.h"
#include "matrix_3d.h"

void print_vec(const Vector3D &vec)
{
     std::cout << std::format("[{}, {}, {}]\n", vec._x, vec._y, vec._z);
}

int main(int argc, char *argv[]) 
{
    Vector3D v1(3.f, 4.f, 8.f);
    Vector3D v2(-8, 9, 10);

    print_vec(v1);
    print_vec(Vector3D(-v2));

    std::cout << std::format("v1`M = {}\n", vevM(v1));

    Matrix3D mat{
        1, 0, 0,
        0, 1, 0,
        0, 0, 1
    };

    Matrix3D mat2{
        2,2,2,
        2,2,2,
        2,2,2
    };

    print_matrix3d(mat * mat2);

    return 0;
}
