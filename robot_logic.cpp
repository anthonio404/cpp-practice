#include <iostream>
using namespace std;


void move_forward()
{
    cout << "Robot moves forward" << endl;
}
void move_left()
{
    cout << "Robot moves left" << endl;
}
void move_right()
{
    cout << "Robot moves right" << endl;
}
void stop()
{
    cout << "Stop";
}
void invalid_message()
{
    cout << "Number is invalid please input either 1 or 0" << endl; 
}

int main()
{
    int front;
    int right;
    int left;

    cout << "Please input your forward int " << endl;
    cin >> front;

    cout << "Please input your right int " << endl;
    cin >> right;

    cout << "Please input your left int " << endl;
    cin >> left;
    if (front > 1 || front < 0)
        {
            invalid_message();
            return 0;
        }
             if (right > 1 || right < 0)
        {
            invalid_message();
            return 0;
        }
          if (left > 1 || left < 0)
        {
            invalid_message();
             return 0;
        }
           if(cin.fail()) {
            invalid_message();
        }
    if (front == 0)
    {
        move_forward();
      
    }
           
    else if (right == 0)
    {
        move_right();
    
    }
    else if (left == 0)
    {
        move_left();
     
    }
    else
    {
        stop();
    }
    return 0;
}