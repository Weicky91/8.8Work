#include <stdio.h>
#include "vector.h"
int main()
{
	//第一题：点B到直线AC1的距离
	vector3f OA,OC1,OB,AC1,AB,Proj_AB,AC1_NORM,Dist;
	float project,distant,ac1;
	
	OA.x=1;OA.y=0;OA.z=1;
	OC1.x=0;OC1.y=1;OC1.z=0;
	OB.x=1;OB.y=1;OB.z=1;
	SubVector(OC1,OA,&AC1);              //AC1的向量
	SubVector(OB,OA,&AB);                 //AB向量
	AC1_NORM=Norm(AC1);                  //取AC1的单位向量
	DotVector(AB,AC1_NORM,&project);     //这是AB和AC1单位向量的点乘
	ScalarMul(project,AC1_NORM,&Proj_AB);//AB在AC1上的投影向量
	
	SubVector(AB,Proj_AB,&Dist);         //距离向量
	distant=mod(Dist);                   //求取模长获得B到直线AC1的距离
	
	
	//第二题：直线FC到平面AEC1的距离——F到平面的距离
	vector3f OF,OE,AF,AE,AEC1,AEC1_NORM;
	float dist;
	OF.x=1;OF.y=0.5;OF.z=1;
	OE.x=1;OE.y=0.5;OE.z=0;
	
	SubVector(OF,OA,&AF);          //向量AF
	
	SubVector(OE,OA,&AE);
	Cross(AE,AC1,&AEC1);           //平面AEC1 的法向量
	
	AEC1_NORM=Norm(AEC1);          //法向单位向量
	DotVector(AF,AEC1_NORM,&dist); //投影长度
	
	
	printf("first question:%.4f\n",distant);
	printf("second question:%.4f\n",dist);
	
	return 0;
}