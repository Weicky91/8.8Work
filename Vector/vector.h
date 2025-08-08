#ifndef MY_HEADER_H
#define MY_HEADER_H
#include<math.h>
//struc definition
typedef struct {
    float x;
    float y;
    float z;
} vector3f;

//functions
//Add operation
void AddVector(vector3f f1,vector3f f2,vector3f* f3);
//Subtraction operation
void SubVector(vector3f f1,vector3f f2,vector3f* f3);
//dot-product operation
void DotVector(vector3f f1,vector3f f2,float* result);
//norm operation
vector3f Norm(vector3f f);
//modulus operation
float mod(vector3f f);
//cross operation
void Cross(vector3f f1,vector3f f2,vector3f* result);
//scalar multiplication
void ScalarMul(float num,vector3f f,vector3f* result);
#endif