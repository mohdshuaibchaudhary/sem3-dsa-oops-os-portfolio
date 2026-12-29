#include <iostream>
using namespace std;

class Notification
{
public:
    void sendNotification(string email, string subject, string msg)
    {
        cout << "\n----- Email Notification -----" << endl;
        cout << "Email ID : " << email << endl;
        cout << "Subject  : " << subject << endl;
        cout << "Message  : " << msg << endl;
    }

    // App Notification
    void sendNotification(int userID, string msg)
    {
        cout << "\n----- App Notification -----" << endl;
        cout << "User ID  : " << userID << endl;
        cout << "Message  : " << msg << endl;
    }

    // Text Message
    void sendNotification(string phoneNo, string msg)
    {
        cout << "\n----- Text Message -----" << endl;
        cout << "Phone No : " << phoneNo << endl;
        cout << "Message  : " << msg << endl;
    }
};

int main()
{
    Notification n;

    n.sendNotification("abc@gmail.com", "Meeting", "Meeting at 10 AM");

    n.sendNotification(101, "Your assignment is uploaded.");

    n.sendNotification(9876543210, "Your OTP is 456789.");

    return 0;
}