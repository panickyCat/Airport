#include <iostream>
#include <string>
#include <limits>
using namespace std;

class airport{
public:
    airport(string name, double price_ticket, int seats_planes, int ticket_sold){
        this->name = name;
        this->price_ticket = price_ticket;
        this->seats_planes = seats_planes;
        this->ticket_sold = ticket_sold;
    }
    double get_sum(){
        return price_ticket * ticket_sold;
    }
private:
    string name;
    double price_ticket;
    int seats_planes;
    int ticket_sold;
};
int main() {
    string name;
    cout << "Enter the name: ";
    getline(std::cin, name);
    if (name.empty()) {
        cout << "Error: name cannot be empty!\n";
        return 1;
    }

    double price_ticket;
    while (true) {
        cout << "Enter the ticket price: ";
        cin >> price_ticket;
        if (cin.fail() || price_ticket < 0) {
            cin.clear();
            cin.ignore(std::numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter a valid non-negative number.\n";
        } else {
            std::cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
            break;
        }
    }

    int seats_planes;
    while (true) {
        cout << "Enter the number of seats in the plane: ";
        cin >> seats_planes;

        if (cin.fail() || seats_planes <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter a positive integer.\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
    }
    int ticket_sold;
    while (true) {
        cout << "Enter the number of tickets sold: ";
        cin >> ticket_sold;

        if (cin.fail() || ticket_sold < 0 || ticket_sold > seats_planes) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: tickets sold must be between 0 and "
                 << seats_planes << ".\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
    }

    airport airport(name, price_ticket, seats_planes, ticket_sold);
    cout << "the sum of all tickets sold:" <<airport.get_sum();
    return 0;
}
