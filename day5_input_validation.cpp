#include <iostream> 
using namespace std;

int add_numbers(int a , int b) {
    return a + b;
}

string decide_action(int front, int left) {
    if(front < 15) {
        if (left < 15) {
            return "Turn right";
        } else {
            return "Turn left";
        }
    }
    return "Move forward";
}

int main() {

cout << "Test 1: " << decide_action(30 , 20) << endl;

cout << "Test 2: " << decide_action(8 , 25) << endl;

cout << "Test 3: " << decide_action(8 , 10) << endl;

return 0;


}