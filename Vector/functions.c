#include "vector.h"
//Add operation
//输入：两个规模相同的3*1 vector1/2
//输出：结果向量vector3
void AddVector(vector3f f1,vector3f f2,vector3f* f3)
{
	f3->x=f1.x+f2.x;
	f3->y=f1.y+f2.y;
	f3->z=f1.z+f2.z;
}


//Subtraction operation
void SubVector(vector3f f1,vector3f f2,vector3f* f3)
{
	f3->x=f1.x-f2.x;
	f3->y=f1.y-f2.y;
	f3->z=f1.z-f2.z;
}

//point-milti operation
//点乘公式，
void DotVector(vector3f f1,vector3f f2,float* result)
{
	*result=f1.x*f2.x+f1.y*f2.y+f1.z*f2.z;
}


//norm operation
//单位化
vector3f Norm(vector3f f)
{
	vector3f result;
	float norm=sqrt(f.x*f.x+f.y*f.y+f.z*f.z);
	
	result.x=f.x/norm;
	result.y=f.y/norm;
	result.z=f.z/norm;
	
	return result;
}


//modulus operation
//求取模长
float mod(vector3f f)
{
	return sqrt(f.x*f.x+f.y*f.y+f.z*f.z);
}
//cross operation
//叉乘：结果向量垂直于原本的两个向量
void Cross(vector3f f1,vector3f f2,vector3f* result)
{
	result->x = f1.y * f2.z - f1.z * f2.y;
    result->y = f1.z * f2.x - f1.x * f2.z;
    result->z = f1.x * f2.y - f1.y * f2.x;
}


//数乘
void ScalarMul(float num,vector3f f,vector3f* result)
{
	result->x=f.x*num;
	result->y=f.y*num;
	result->z=f.z*num;
}

