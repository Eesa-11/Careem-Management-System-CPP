#include <iostream>
using namespace std;

struct rideN
{
    string rider_n;
    float charges;
    float kilom;
    rideN *next;
    rideN *prev;
};

struct carN
{
    string dri_n;
    string car_n;
    int reg_no;
    int car_type;
    int km;
    int earning;
    rideN *first_r;
    rideN *last_r; 
    carN *next;
    carN *prev;
};
class doublyL
{
private:
    carN *first;
    carN *last;

public:
    doublyL()
    {
        first = last = NULL;
    }
    ~doublyL() {}
    void registerCar()
    {
        carN *n = new carN();
        cout << "Enter Driver name: ";
        cin >> n->dri_n;
        cout << "Enter car name: ";
        cin >> n->car_n;
        cout << "Enter registration number: ";
        cin >> n->reg_no;
        cout << "Enter car type (1 or 2): ";
        cin >> n->car_type;
        cout << "Enter total kilometers of car: ";
        cin >> n->km;
        cout << endl;
        n->next = NULL;
        n->prev = NULL;
        if (first == NULL)
        {
            first = last = n;
            return;
        }
        last->next = n;
        n->prev = last;
        last = n;
    }
    void displayCarDetails()
    {
        if (first == NULL)
        {
            cout << "no cars registered." << endl;
            return;
        }
        int i = 1;
        carN *current = first;
        while (current != NULL)
        {
            cout << "Registered vehicle number: " << i << endl;
            cout << "Driver name: " << current->dri_n << endl;
            cout << "Car name: " << current->car_n << endl;
            cout << "Registraion number: " << current->reg_no << endl;
            cout << "Car type: " << current->car_type << endl;
            cout << "Total kilometers: " << current->km << endl;
            cout << endl;
            current = current->next;
            i++;
        }
    }
    void displayType_2Cars()
    {
        if (first == NULL)
        {
            cout << "no cars registered." << endl;
            return;
        }
        carN *current = first;
        cout << "Type 2 cars" << endl;
        while (current != NULL)
        {
            if (current->car_type == 2)
            {
                cout << "Driver name: " << current->dri_n << endl;
                cout << "Car name: " << current->car_n << endl;
                cout << "Registraion number: " << current->reg_no << endl;
                cout << "Car type: " << current->car_type << endl;
                cout << "Total kilometers: " << current->km << endl;
                cout << endl;
            }
            current = current->next;
        }
    }

    void insertRide(carN *car)
    {
        rideN *n = new rideN();
        cout << "Enter rider name: ";
        cin >> n->rider_n;
        cout << "Enter charges: ";
        cin >> n->charges;
        cout << "Enter kilometers: ";
        cin >> n->kilom;

        n->next = NULL;
        n->prev = NULL;

        if (car->first_r == NULL)
        {
            car->first_r = car->last_r = n;
        }
        else
        {
            car->last_r->next = n;
            n->prev = car->last_r;
            car->last_r = n;
        }
    }

    void addRide()
    {
        if (first == NULL)
        {
            cout << "No cars registered to add ride." << endl;
            return;
        }

        int x;
        cout << "Enter registration number of the car you want to add ride to: ";
        cin >> x;

        carN *current = first;

        while (current != NULL)
        {
            if (current->reg_no == x)
            {
                break;
            }
            current = current->next;
        }

        if (current == NULL)
        {
            cout << "No car registered with this registration number." << endl;
            return;
        }
        insertRide(current);
        current->earning += current->last_r->charges;
        current->km += current->last_r->kilom;
    }

    void displayRides()
    {
        if (first == NULL)
        {
            cout << "No cars registered to display their rides." << endl;
            return;
        }

        int x;
        cout << "Enter registration number of the car you want to display rides of: ";
        cin >> x;

        carN *current = first;
        while (current != NULL)
        {
            if (current->reg_no == x)
            {
                break;
            }
            current = current->next;
        }

        if (current == NULL)
        {
            cout << "No car registered with this registration number." << endl;
            return;
        }

        if (current->first_r == NULL)
        {
            cout << "This car has no rides." << endl;
            return;
        }

        cout << "Rides details for car with registration number " << x << ":" << endl;
        int n = 1;
        rideN *crr = current->first_r;
        while (crr != NULL)
        {
            cout << "Ride " << n << ":" << endl;
            cout << "Rider name: " << crr->rider_n << endl;
            cout << "Charges: " << crr->charges << endl;
            cout << "Kilometers: " << crr->kilom << endl;
            n++;
            crr = crr->next;
        }
    }

    void totalEarnSpecific()
    {
        if (first == NULL)
        {
            cout << "no cars registered to display its total earnings." << endl;
            return;
        }
        int x;
        cout << "Enter registration number of the car you want to display total earnings: ";
        cin >> x;
        carN *current = first;
        while (current != NULL)
        {
            if (current->reg_no == x)
            {
                break;
            }
            current = current->next;
        }
        if (current == NULL)
        {
            cout << "No car registered with this registration number." << endl;
            return;
        }
        cout << "Total earnings: " << current->earning << endl;
    }
    void totalEarning()
    {
        if (first == NULL)
        {
            cout << "no cars registered to display its total earnings." << endl;
            return;
        }
        int sum = 0;
        carN *current = first;
        while (current != NULL)
        {
            sum += current->earning;
            current = current->next;
        }
        cout << "Total earnings of all cars: " << sum << endl;
    }
};
int main()
{
    doublyL l1;
    int ch;
    do
    {
        cout << "\n------CAREEM MANAGEMENT SYSTEM------" << endl;
        cout << "Select:" << endl;
        cout << "1) Register new car." << endl;
        cout << "2) Display details of all registered cars." << endl;
        cout << "3) Display details of all type 2 cars." << endl;
        cout << "4) Add new ride." << endl;
        cout << "5) Display rides with detail." << endl;
        cout << "6) Total Earnings of a specific car." << endl;
        cout << "7) Earning of all cars." << endl;
        cout << "8) Exit." << endl;
        cin >> ch;
        switch (ch)
        {
        case 1:
            l1.registerCar();
            break;
        case 2:
            l1.displayCarDetails();
            break;
        case 3:
            l1.displayType_2Cars();
            break;
        case 4:
            l1.addRide();
            break;
        case 5:
            l1.displayRides();
            break;
        case 6:
            l1.totalEarnSpecific();
            break;
        case 7:
            l1.totalEarning();
            break;
        default:
            break;
        }
    } while (ch != 8);
}