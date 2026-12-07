#include<stdio.h>
void circle()
{
    float r,area;
    printf("enter a value of r");
    scanf("%f",&r);
    area=3.14*r*r;
    printf("area of circle is :-%.2f\n",area);
}


void rectangle()
{
    float l,b,res;
    printf("enter value of length and breath");
    scanf("%f%f",&l,&b);
    res =l*b;
    printf("area of rectangle =%.2f\n",res);

}

void  triangle()
{
float b,h,result;
printf("enter a value of breath and height");
scanf("%f%f",&b,&h);
result =0.5*b*h;
printf("area og triangle = %f\n",result);
}
int main ()
{
    triangle();
    rectangle();
    circle();
    return 0;
}