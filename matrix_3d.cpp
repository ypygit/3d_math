#include "matrix_3d.h"
#include "vector_3d.h"

#include <cstddef>
#include <format>
#include <iostream>

Matrix3D::Matrix3D(float m11, float m12, float m13,
                   float m21, float m22, float m23,
                   float m31, float m32, float m33)
    : _1_1(m11), _1_2(m12), _1_3(m13),
      _2_1(m21), _2_2(m22), _2_3(m23),
      _3_1(m31), _3_2(m32), _3_3(m33)
{
}

Matrix3D::Matrix3D(const Matrix3D &lhs)
    : _1_1(lhs._1_1), _1_2(lhs._1_2), _1_3(lhs._1_3),
      _2_1(lhs._2_1), _2_2(lhs._2_2), _2_3(lhs._2_3),
      _3_1(lhs._3_1), _3_2(lhs._3_2), _3_3(lhs._3_3)
{

}

Matrix3D &Matrix3D::operator=(const Matrix3D &lhs)
{
    if (&lhs != this) {
        _1_1 = lhs._1_1; _1_2 = lhs._1_2; _1_3 = lhs._1_3;
        _2_1 = lhs._2_1; _2_2 = lhs._2_2; _2_3 = lhs._2_3;
        _3_1 = lhs._3_1; _3_2 = lhs._3_2; _3_3 = lhs._3_3;
    }

    return *this;
}

Matrix3D &Matrix3D::operator*=(const Matrix3D &rhs)
{
    *this = *this * rhs; 

    return *this;
}

Matrix3D operator*(const Matrix3D &lhs, const Matrix3D &rhs)
{
    Matrix3D mat;

    mat._1_1 = lhs._1_1 * rhs._1_1 + lhs._1_2 * rhs._2_1 + lhs._1_3 * rhs._3_1;
    mat._1_2 = lhs._1_1 * rhs._1_2 + lhs._1_2 * rhs._2_2 + lhs._1_3 * rhs._3_2;
    mat._1_3 = lhs._1_1 * rhs._1_3 + lhs._1_2 * rhs._2_3 + lhs._1_3 * rhs._3_3;
    mat._2_1 = lhs._2_1 * rhs._1_1 + lhs._2_2 * rhs._2_1 + lhs._2_3 * rhs._3_1;
    mat._2_2 = lhs._2_1 * rhs._1_2 + lhs._2_2 * rhs._2_2 + lhs._2_3 * rhs._3_2;
    mat._2_3 = lhs._2_1 * rhs._1_3 + lhs._2_2 * rhs._2_3 + lhs._2_3 * rhs._3_3;
    mat._3_1 = lhs._3_1 * rhs._1_1 + lhs._3_2 * rhs._2_1 + lhs._3_3 * rhs._3_1;
    mat._3_2 = lhs._3_1 * rhs._1_2 + lhs._3_2 * rhs._2_2 + lhs._3_3 * rhs._3_2;
    mat._3_3 = lhs._3_1 * rhs._1_3 + lhs._3_2 * rhs._2_3 + lhs._3_3 * rhs._3_3;

    return mat;
}

Vector3D operator*(const Matrix3D &m, const Vector3D &columnV)
{
    return Vector3D();
}

// directX vABC
Vector3D operator*(const Vector3D &rowV, const Matrix3D &m)
{
    Vector3D v;

    v._x = rowV._x * m._1_1 + rowV._y * m._2_1 + rowV._z * m._3_1;
    v._y = rowV._x * m._1_2 + rowV._y * m._2_2 + rowV._z * m._3_2;
    v._z = rowV._x * m._1_3 + rowV._y * m._2_3 + rowV._z * m._3_3;

    return v;
}

Vector3D &operator*=(Vector3D &rowV, const Matrix3D &m)
{
    rowV = rowV * m;

    return rowV;
}

void print_matrix3d(const Matrix3D &m)
{
    std::cout << std::format("{} {} {}\n{} {} {}\n{} {} {}\n",
        m._1_1, m._1_2, m._1_3,
        m._2_1, m._2_2, m._2_3,
        m._3_1, m._3_2, m._3_3);
}