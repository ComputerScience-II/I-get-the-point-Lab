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

        friend ostream& operator<<(ostream& out, const Point& point) {

            out << "(" << point.x << ", " << point.y << ")";
            return out;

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

}
int main() {

    testCases();

    return 0;
}

