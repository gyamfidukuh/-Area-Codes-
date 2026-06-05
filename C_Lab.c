# include <stdio.h>
# define PI 3.14
// Declaration of Functions
float Square(float length){
  return length * length;
}
float Circle(float radius){
return PI * radius * radius;
}
float Rectangle(float length, float breadth){
 return length * breadth;
}
float Triangle(float base, float height){
 return 0.5 * base * height;
}
float Parallelogram(float base, float height){
  return base * height;}

int main() {
// Area of Compound Shapes
 printf("Shape 1\n\n It contains a rectangle and a semicircle\n");
 float area0 = Rectangle(12,8) + Circle(4)/2;
 printf("Area of Shape 1: %.2f feet\n\n", area0);


 printf("Shape 2\n\nIt contains a square and a rectangle\n");
 float area1 = Circle(12.0) + Triangle(8,6);
 printf("Area of Shape 2: %.2f inches\n\n", area1);
 

 printf("Shape 3\n\nIt contains a rectangle and a square\n");
 float area2 = Rectangle(11,4) + Square(5);
 printf("Area of Shape 3: %.2f inches\n\n", area2);

 printf("Shape 4\n\nIt contains a semicircle and a triangle\n");
 float area3 = Circle(4)/2 + Triangle(8,7);
 printf("Area of Shape 4: %.2f feet\n\n", area3);

 printf("Shape 5\n\nIt contains a triangle and a square\n");
 float area4 = Triangle(7,4) + Square(7);
 printf("Area of Shape 5: %.2f meters\n\n", area4);

 printf("Shape 6\n\nIt contains a rectangle and square\n");
 float area5 = Square(6) + Rectangle(12,6);
 printf("Area of Shape 6: %.2f feet\n\n", area5);

//Area of Shaded Compound Shapes

 printf("---------------Parctice B-----------------");

printf("\n\nShape 1\n\nIt contains a semicircle and triangle and a rectangle\n");
float area = Circle(9) + Triangle(13,24) + Rectangle(13,12);
printf("Area of Shape 1 : %.2f inches\n\n", area);


printf("Shape 2\n\nIt contains a semicircle and triangle and a rectangle\n");
float Area = Parallelogram(19,15) - Triangle(19,7) ;
printf("Area of Shape 2 : %.2f inches\n\n", Area);

printf("\n\nShape 3\n\nIt contains a triangle and a circle\n");
float area6 =  Circle(6) - Triangle(12, 6) ;
printf("Area of Shape 3: %.2f yards\n\n", area6);

printf("Shape 4\n\nIt contains a semicircle and triangle and a rectangle\n");
float Area1 = Parallelogram(11,7) + Square(11);
printf("Area of Shape 4 : %.2f inches\n\n", Area1);

 printf("Shape 5\n\nIt contains a semicircle and a rectangle\n");
 float area7 = Rectangle(22,13) + Circle(11)/2;
printf("Area of Shape 5: %.2f feets\n\n", area7);

printf("Shape 6\n\nIt contains two rectangles and a triangle\n");
float area8 = Rectangle(17,5) + Triangle(14,17) + Rectangle(17,7);
printf("Area of Shape 6: %.2f yards\n", area8);




  return 0;
    }
  //Name: Emmanuel Asamoah Gyamfi-Dukuh
  //Index number: 4098224
