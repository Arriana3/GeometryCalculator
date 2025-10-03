// file:GeometryCalculator.cpp 
// programmer: Arriana Maldonado
// purpose: Calculate the area of a circle, rectangle, or triangle based on user input
//

#include <iostream>
using namespace std;
int main()
{
	double Area;
	unsigned int choice, R, L, W, B, H;
	cout << "What are we trying to solve ? ";
	cout << "1.Calculate the area of a Circle";
	cout << "2.Calculate the area of a Rectangle";
	cout << "3.Calculate the area of a Triangle";
	cout << "4.Exit Program";
	cin >> choice;

		switch (choice)
		{
		case 1:cout << "what is the radius of the circle in inches?";
			cin >> R;
			Area = 3.14159 * pow(R, 2);
			cout << "The area of the circle is " << Area << "in ^ 2";
			break;
		case 2: cout << "What is the length and width of the rectangle in inches?";
			cin >> L >> W;
			Area = L * W;
			cout << "The area of the rectangle is " << Area << "in ^ 2";
			break;
		case 3: cout << "What is the base and height of the Triangle?";
			cin >> B >> H;
			Area = 0.5 * (B * H);
			cout << "The area of the triangle is " << Area << "in ^ 2";
			break;
		case 4:cout << "Good Bye";
			break;
		default:cout << "Please enter a valid choice";
			break;











		

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
