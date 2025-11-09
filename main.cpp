#include <iostream>
#include <cmath>
#include <cassert>

using namespace std;

class Point {

    private:

        double x;

        double y;

    public:

        Point(double cordX, double cordY) : x(cordX), y(cordY) {}
    
        double getX() const {
            return x;
        }

        double getY() const {
            return y;
        }

        double distanceBetween(const Point& other) const {

            return sqrt(pow(other.x - x, 2) + pow(other.y - y, 2));
        }

        bool ifSame(const Point& other) const {

            return (x == other.x) && (y == other.y);
        }

        bool notSame(const Point& other) const {

            return !ifSame(other);
        }

        Point middlePoint(const Point& other) const {

            return Point((x + other.x) / 2, (y + other.y) / 2);
        }

        

        Point& operator++() {

            x++;

            return *this;
        }

        Point operator++(int) {

            Point temp = *this;

            y++;

            return temp;
        }

        Point& operator--() {

            x--;

            return *this;
        }

        Point operator--(int) {

            Point temp = *this;

            y--;

            return temp;
        }

        double operator[](int index) const {

            if (index == 0) {


                return x;

            } 

            else if (index == 1) {
                
                return y;

            }

            else {
                
                throw out_of_range("Index out of range");

            }

        }

        friend istream& operator>>(istream& a, Point& p) {

            a >> p.x >> p.y;
            
            return a;

        }

        friend ostream& operator<<(ostream& a, const Point& p) {

            a << "(" << p.x << ", " << p.y << ")";

            return a;

        }

        



};

void testCases(){

    Point a(2.0, 3.0);

    Point b(5.0, 7.0);

    assert(a.getX() == 2.0);

    assert(a.getY() == 3.0);

    assert(b.getX() == 5.0);

    assert(b.getY() == 7.0);

    assert(a.distanceBetween(b) == 5.0);

    assert(a.ifSame(b) == false);

    assert(a.notSame(b) == true);

    Point mid = a.middlePoint(b);

    assert(mid.getX() == 3.5);

    assert(mid.getY() == 5.0);

    cout << "Code works" << endl;

    Point c(1.0, 1.0);

    ++c;

    assert(c.getX() == 2.0);

    c++;

    assert(c.getY() == 2.0);

    --c;

    assert(c.getX() == 1.0);

    c--;

    assert(c.getY() == 1.0);

    assert(c[0] == 1.0);

    assert(c[1] == 1.0);

    cout << "Operators work" << endl;

}
int main() {

    testCases();

    Point a(0.0, 0.0);

    cout << "Enter your preferred coordinates for this point: ";
    
    cin >> a;

    cout << "The point you entered is: " << a << endl;

    
    return 0;
}

