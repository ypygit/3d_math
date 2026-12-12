#ifndef MATRIX_3D_H
#define MATRIX_3D_H

class Vector3D;

struct Matrix3D
{
    float _1_1{1.f}, _1_2{0.f}, _1_3{0.f},
          _2_1{1.f}, _2_2{1.f}, _2_3{0.f},
          _3_1{0.f}, _3_2{0.f}, _3_3{1.f};


    Matrix3D(float m11 = 1.f, float m12 = 0.f, float m13 = 0.f,
             float m21 = 0.f, float m22 = 1.f, float m23 = 0.f,
             float m31 = 0.f, float m32 = 0.f, float m33 = 1.f);

    Matrix3D(const Matrix3D &lhs);

    Matrix3D &operator=(const Matrix3D &lhs);

    Matrix3D &operator*=(const Matrix3D &rhs);
};

Matrix3D operator*(const Matrix3D &lhs, const Matrix3D &rhs);

// directX vABC
Vector3D operator*(const Vector3D &rowV, const Matrix3D &m);
Vector3D &operator*=(Vector3D &rowV, const Matrix3D &m);

// opengl CBAv
Vector3D operator*(const Matrix3D &m, const Vector3D &columnV);

void print_matrix3d(const Matrix3D &m);

#endif