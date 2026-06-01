
#include <string>
#include <iostream>
#include <string>
#include<exception>

using namespace std;

// q1: 
// 
//the first concept: incapsulation -> we use it to hide data. ونحميها من اي تعديل او تغيير  ممكن ان يحدث عليها الا باستخدام setter and getter.
//the second concept: inheritance -> we use it to preserve DRY concept , and so that we dont copy the data and rewrite the same code. 
//the third concept: Abstraction -> we use it to force child override on abstracterd function , and wiht out any details of data or with out any implemention,and it is a one pure virtual function.
//the forth concept: polymorphism -> عشان نقدر نعمل تعدد اشكال او نكريت اكتر من اوبجيكت باستخدام البوينتر ولكن يتم بشرطين الاول : ان يكون الاب والابن مشتركيين بنفس الفانكشن 
// الثاني : كتابة كلمة virtual function.
// //=========================================================================
// q2 
// access modifiers: 
// 1 - puplice -> access data evetywhere.
// 2 - protacted -> access data by inherritance class.
// 3 - private ->  access data by same class.
//============================================================================
//q3 

//template <class T>
//class Box {
//private:
//    T content;
//public:
//    Box(T val) { content = val; } 
//    void print() {
//        cout << "The box contains: " << content << endl;
//    }
//};

//int main() {
//    
//    Box<int> intBox(100);
//    intBox.print();
//
//    Box<string> strBox("Hello Template");
//    strBox.print();
//
//    Box<double> doubleBox(15.5);
//    doubleBox.print();
//
//}

//q4 
// ////Question 4
// Exception handling example:
int Div(int x, int y) {
	if (y == 0) {
		throw exception("It cannot be divided by zero.");
	}
	else if(y<0){
		throw exception("It cannot be divided by neg.");
	}
	else{
		return x / y;
	}
}
int main() {
	int x = {};
	int y = {};
	cin >> x >> y;
	try {
		cout << Div(x, y);
	}
	catch(exception e){
		cout << e.what() << endl;
	}
}


//=========================================================
 //q5 
 // 
// overriding and overloading : 
// 1 - overriding - > same name , same signature , different class ,  and it is happened in run time.
// 2 - overloading - > same name , different signature , and it is happened in compile time.
//===================================================================================================
//q6 
// 
//class point2d {
//protected:
//	float x = 0.0;
//	float y = 0.0;
//public:
//	point2d() {
//
//	}
//	point2d(float x, float y) {
//		this->x = x;
//		this->y = y;
//	}
//	float get_x() {
//		return x;
//	}
//	float get_y() {
//		return y;
//	}
//	void set_x(float x) {
//		this->x = x;
//	}
//	void set_y(float yx) {
//		this->y = y;
//	}
//	void set_xy(float x,float y) {
//		this->x = x;
//		this->y = y;
//	}
//	float* getxy() {
//		float* arr = new float[2];
//		arr[0] = x;
//		arr[1] = y;
//		return arr;
//	}
//
//
//};

//class point3d : public point2d {
//private:
//	float z = 0.0;
//public:
//	point3d() {
//
//	}
//	point3d(float x , float y, float z) {
//		this->z = z;
//		this->x = x;
//		this->y = y;
//
//	}
//
//	float get_z() {
//		return z;
//	}
//	void set_z(float z) {
//		this->z = z;
//	}
//	void set_zxy(float x,float y, float z) {
//		this->z = z;
//		this->x = x;
//		this->y = y;
//	}
//	float* getxyz() {
//		float* arr = new float[3];
//		arr[0] = x;
//		arr[1] = y;
//		arr[3] = z;
//		return arr;
//	}
//
//};
//
//
//	int main() {
//		
//		point2d p2(5.5f, 10.2f);
//		cout << "--- Point 2D ---" << endl;
//		p2.set_x(7.0f); 
//		cout << "X: " << p2.get_x() << ", Y: " << p2.get_y() << endl;
//
//	    point3d p3(1.0f, 2.0f, 3.0f);
//		cout << "\n--- Point 3D ---" << endl;
//		p3.set_zxy(10.0f, 20.0f, 30.0f); 
//
//		float* coordinates = p3.getxyz();
//		cout << "Coordinates from array: "
//			<< coordinates[0] << ", "
//			<< coordinates[1] << ", "
//			<< coordinates[2] << endl;
//
//	}





