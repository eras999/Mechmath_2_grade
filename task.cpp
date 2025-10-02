#include <iostream> 
#include <cmath>

using namespace std;

class complex {
private:
	double re, im;
public:
	complex(){ /// default 1
		re = 0;
		im = 0;
		cout << "default" << endl;
	}
	
	complex(double _re, double _im){ /// parametr 1 
		re = _re;
		im = _im;
		cout << "parametr" << endl;
	}

	~complex(){ /// Destr 1 
		cout << "Destr" << endl; 
	}
	void print(){ /// 2
		cout <<"print: "<<" "<< re <<" "<< im << endl;
		
	}
	double get_re(){ /// 3
		return re;
	}
	double get_im(){ /// 3
		return im;
	}	
	double modulo(){ /// 4
		return sqrt(re * re + im * im);
	}
	double argument(){ /// 4
		return atan2(im, re);
	}
	complex operator+(complex op){ /// 5 
		complex rez(re + op.re, im + op.im);
		return rez;
	}	
	complex operator-(complex op){ /// 5
		complex rez(re - op.re, im - op.im);
		return rez;
	}
	complex operator*(complex op){ /// 5
		complex rez(re * op.re - im * op.im, re * op.im + im * op.re);
		return rez;
	}
	complex operator/(complex op){ /// 5
		complex rez((re * op.re + im * op.im)/(op.re * op.re + op.im * op.im), (im * op.re - re * op.im)/(op.re * op.re + op.im * op.im));
		return rez;
	}
	complex operator-(){ /// 6
		complex rez(-re, -im);
		return rez;
	}
	
	complex conjugate(){ /// 8 
		complex rez(re, -im);
		return rez;
	}
	complex operator+(double x){ /// 7
		return complex(re + x, im);
	}
	complex operator-(double x){ /// 7
		return complex(re - x, im);
	}
	complex operator*(double x){ /// 7
		return complex(re * x, im * x);	
	}
	complex operator/(double x){ /// 7
		return complex(re/x, im/x);
	}

};
int main(){
	complex a;
	double x = 6;
	complex b(1, 1);
	complex c(2, 2);
	complex d, e, f, g, h, i, j, k, l, m, n;
	d = b.operator+(c);
	e = b.operator-(c);
	f = b.operator*(c);
	g = b.operator/(c);
	h = b.operator-();
	i = b.operator+(x);
	j = b.operator-(x);
	k = b.operator*(x);
	l = b.operator/(x);
	m = b.conjugate();
	b.print(); /// 2
	cout <<"get_field: "<<" "<< b.get_re() <<" "<< b.get_im() << endl; /// 3
	cout <<"modulo: "<<" "<< b.modulo() << endl; /// 4
	cout <<"argument: "<<" "<< b.argument() << endl; /// 4
	cout <<"complex plus: "<< d.get_re() <<" "<< d.get_im() << endl; /// 5
	cout <<"complex minus: "<< e.get_re()<<" "<< e.get_im() << endl; /// 5     
	cout <<"complex mult: "<< f.get_re()<<" "<< f.get_im() << endl; /// 5
	cout <<"complex div: " << g.get_re() <<" "<< g.get_im() << endl; /// 5
	cout <<"unar minus: " << h.get_re() <<" "<< h.get_im()  << endl; /// 6
	cout <<"plus: " << i.get_re() << " " << i.get_im() << endl; /// 7
	cout <<"minus: " << j.get_re() << " " << j.get_im() << endl; /// 7
	cout <<"mult: " << k.get_re() << " " << k.get_im() << endl; /// 7
	cout <<"divide: " << l.get_re() << " " << l.get_im() << endl; /// 7
	cout <<"sopryaj: "<< m.get_re() <<" "<< m.get_im() << endl; /// 8

	return 0;
}
