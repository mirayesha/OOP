#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int movieChoice, ticketType, qty;
    char again;
    float price, total, gst;

    cout << "Welcome to IUST Ticket Counter \n";

    do {
        cout << "\nAvailable Movies:\n";
        cout << "1. Dune: Part Two\n";
        cout << "2. Inception\n";
        cout << "3. intestellar\n";
        cout << "Select movie (1-3): ";
        cin >> movieChoice;

        cout << "\nSelect Ticket Type:\n";
        cout << "1. Normal - Rs 180\n";
        cout << "2. Premium - Rs 250\n";
        cout << "Choice: ";
        cin >> ticketType;

        cout << "Enter number of tickets: ";
        cin >> qty;

        // Assign price based on type
        price = (ticketType == 2) ? 250 : 180;
        total = price * qty;
        gst = total * 0.18;  // 18% GST
        total += gst;

        cout << fixed << setprecision(2);
        cout << "\n Booking Summary \n";
        cout << "Movie: ";
        if (movieChoice == 1) cout << "Dune: Part Two\n";
        else if (movieChoice == 2) cout << "Inception\n";
        else cout << "intestellar\n";

        cout << "Ticket Type: " << (ticketType == 2 ? "Premium" : "Normal") << endl;
        cout << "Tickets: " << qty << endl;
        cout << "Total (incl. 18% GST): Rs" << total << endl;

        cout << "\nDo you want to book another movie? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\n Thank you for choosing IUST! Enjoy your show! \n";
    return 0;
}