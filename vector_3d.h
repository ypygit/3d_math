#ifndef _VECTOR_3D_H
#define _VECTOR_3D_H

#include <math.h>

struct Vector3D 
{
    float _x, _y, _z;

    Vector3D() : Vector3D(0.f, 0.f, 0.f) {}

    Vector3D(float x, float y, float z) : _x(x), _y(y), _z(z) {}

    Vector3D(const Vector3D &lsh) : _x(lsh._x), _y(lsh._y), _z(lsh._z) {}

    Vector3D &operator=(const Vector3D &lsh)
    {
        if (this != &lsh) {
            this->_x = lsh._x;
            this->_y = lsh._y;
            this->_z = lsh._z;
        } 

        return *this;
    }

    void zero() { _x = _y = _z = 0; }

    Vector3D operator-() const {return Vector3D(-_x, -_y, -_z);}

    friend float vevM(const Vector3D &vec);
};

inline float vevM(const Vector3D &vec) {
    return std::sqrt(vec._x * vec._x + vec._y * vec._y + vec._z * vec._z);
}

#endif // _VECTOR_3D_H
