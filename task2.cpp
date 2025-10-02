#include <iostream>
#include <cmath>
using namespace std;
struct vector{
    double x, y;
    vector(){
        x = 0;
        y = 0;
    }
    vector(double xx, double yy){
        x = xx;
        y = yy;
    }
    ~vector(){
        cout <<"Destructor of vectors" << endl;
    }
    double get_x(){
        return x;
    }
    double get_y(){
        return y;
    }
    void print(){
        cout << x << " " << y << endl;
    }
    double length(){
        return sqrt(x * x + y * y);
    }
    vector n_vec(){
		double norm = length();
		if(norm != 0)
			return vector(x / norm, y / norm);
		else 
			return vector(0, 0);
    }
    vector operator+(vector op){
        return vector(x + op.x, y + op.y);
    }
    vector operator-(vector op){
        return vector(x - op.x, y - op.y);
    }
    vector operator*(double k){
        return vector(k * x, k * y);
    }
    vector operator=(vector op){
        x = op.x;
        y = op.y;
        return *this; 
    }
    double operator*(vector op){
        return(x * op.x + y * op.y); 
    }
    bool operator==(vector op){
        if((x == op.x) && (y == op.y))
            return true;
        else
            return false;
    }
    bool operator !=(vector op){
         if(( x != op.x) || (y != op.y))
            return true;
         else 
            return false;
    }
};
int main(){
    vector a;
    vector b(6, 6);
    vector c(2, 2);
    vector d(3, 3);
    double l = 10;
    cout << "b print ";
	b.print();
    cout <<"x coord of b " << b.get_x()<< endl;
    cout <<"y coord of b " << b.get_y()<< endl;
    cout <<"length of b " << b.length()<< endl;
    a = b.n_vec();
    cout << "norm b " << a.x <<" "<< a.y << endl;
    d = b.operator+(c);
    cout << "sum b + c " << d.x <<" " << d.y << endl;
    d = b - c;
    cout << "sub b - c " << d.x <<" " << d.y << endl;
    d = b.operator*(l);
    cout << "multi b by 10 " << d.x <<" " << d.y << endl;
    l = b.operator*(c);
    cout << "dot b*c " << l << endl;
    cout <<"equal b and c "<< b.operator==(c) << endl;
    cout <<"not equal b and c " << b.operator!=(c) << endl;
	b = c;
	cout << "b = c " << b.x <<" "<< b.y << endl;
    return 0;
}
