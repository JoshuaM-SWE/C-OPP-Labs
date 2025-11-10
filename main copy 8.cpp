#include <iostream>
using namespace std;

class FlightBooking {
public:
    FlightBooking(int id, int capacity, int reserved);
    void printStatus();
private:
    int id;
    int capacity;
    int reserved;
};

void FlightBooking::printStatus()
{
    // print report here  Flight 1 : 200/180 (111%) seats reserved
    int ff = (double(capacity)/reserved) * 100;
    cout<<"Fight "<<id<<" : "<<capacity<<"/"<<reserved<<"("<<(ff)<<"%) seats reserved";


}

FlightBooking::FlightBooking(int id, int capacity, int reserved)
{
    // Save data to members
    this->capacity = capacity;
    this->id = id;
    this->reserved = reserved;
}




bool FlightBooking::reserveSeats(int number_ob_seats)
{
    // try to add reservations and return 'true' on success
    // keep the limits in mind
    return false;
}

bool FlightBooking::canceReservations(int number_ob_seats);
{
    // try to cancel reservations and return 'true' on success
    // keep the limits in mind
    return false;
}

int main() {
    int reserved = 0,
        capacity = 0;
    std::cout << "Provide flight capacity: ";
    std::cin >> capacity;

    std::cout << "Provide number of reserved seats: ";
    std::cin >> reserved;

    FlightBooking booking(1, capacity, reserved);

    booking.printStatus();

    return 0;
}