#include <iostream>
#include <cmath>
using namespace std;

double deg2rad(double d ){
    double r = (d * M_PI)/180 ;
    return r ;
}

double rad2deg (double a ){
    double b = (a * 180)/M_PI ;
    return b ;
}

double findXComponent(double lx1, double lx2, double ax1, double ax2){
    double xcomp = (cos(ax1)*lx1) + (cos(ax2)*lx2) ;
    return xcomp ;
}

double findYComponent(double ly1, double ly2, double ay1, double ay2){
    double ycomp = (sin(ay1)*ly1) + (sin(ay2)*ly2) ;
    return ycomp ;
}

double pythagoras(double xcomp, double ycomp){
    double result_vec_length = sqrt(pow(xcomp,2) + pow(ycomp,2)) ;
    return result_vec_length ;
}

void showResult(double result_vec_length,double result_vec_direction){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl ;
    cout << "Length of the resultant vector = "  << result_vec_length << endl ;
    cout << "Direction of the resultant vector (deg) = " << result_vec_direction <<endl ;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" ;
}


int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}