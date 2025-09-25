#include<iostream>
#include<string>
using namespace std;


class customer;

class product {
private:
    int product_id;
    string pname;
    float price;

public:
    product(int id = 0, string n = "unknown", float p = 0.0) {
        product_id = id;
        pname = n;
        price = p;
    }

    void input() {
        cout << "Enter the product id: ";
        cin >> product_id;
        cout << "Enter product name: ";
        cin >> pname;
        cout << "Enter product price: ";
        cin >> price;
    }

    void output() {
        cout << "\nProduct Details";
        cout << "\nProduct ID: " << product_id;
        cout << "\nProduct Name: " << pname;
        cout << "\nProduct Price: " << price << endl;
    }

    friend void displayPurchaseDetails(const product&, const customer&);
};

class customer {
private:
    int customer_id;
    string cname;
    string phno;

public:
    customer(int id = 0, string n = "unknown", string ph = "0000000000") {
        customer_id = id;
        cname = n;
        phno = ph;
    }

    void input() {
        cout << "Enter customer ID: ";
        cin >> customer_id;
        cout << "Enter customer name: ";
        cin >> cname;
        cout << "Enter customer phone number: ";
        cin >> phno;
    }

    void output() {
        cout << "\nCustomer Details";
        cout << "\nCustomer ID: " << customer_id;
        cout << "\nCustomer Name: " << cname;
        cout << "\nPhone Number: " << phno << endl;
    }

    friend void displayPurchaseDetails(const product&, const customer&);
};

class orders {
private:
    int order_id;
    string name;
    string order_date;
    float total_amt;

public:
    void input() {
        cout << "Enter order ID: ";
        cin >> order_id;
        cout << "Enter order name: ";
        cin >> name;
        cout << "Enter order date: ";
        cin >> order_date;
        cout << "Enter total amount: ";
        cin >> total_amt;
    }

    void output() {
        cout << "\nOrder Details";
        cout << "\nOrder ID: " << order_id;
        cout << "\nOrder Name: " << name;
        cout << "\nOrder Date: " << order_date;
        cout << "\nTotal Amount: ?" << total_amt << endl;
    }
};

class payment {
private:
    int payment_id;
    float amt;
    string status;
    string method;

public:
    void input() {
        int option;
        cout << "Enter payment ID: ";
        cin >> payment_id;
        cout << "Enter amount: ";
        cin >> amt;
        cout << "Enter payment status (Paid/Unpaid): ";
        cin >> status;

        cout << "\nSelect Payment Method:\n";
        cout << "1. Card\n";
        cout << "2. UPI\n";
        cout << "3. Cash on Delivery (COD)\n";
        cout << "Enter choice (1-3): ";
        cin >> option;

        switch (option) {
        case 1:
            method = "Card";
            break;
        case 2:
            method = "UPI";
            break;
        case 3:
            method = "Cash on Delivery";
            break;
        default:
            method = "Unknown";
            cout << "Invalid choice. ";
        }
    }

    void output() {
        cout << "\nPayment Details";
        cout << "\nPayment ID: " << payment_id;
        cout << "\nAmount: ?" << amt;
        cout << "\nPayment Status: " << status;
        cout << "\nPayment Method: " << method << endl;
    }
};


void displayPurchaseDetails(const product& p, const customer& c) {
    cout << "\n--- Purchase Summary ---\n";
    cout << "Customer Name: " << c.cname << endl;
    cout << "Product Name: " << p.pname << endl;
    cout << "Amount Paid: ?" << p.price << endl;
}


int main() {
    const int size = 200;
    product products[size];
    customer customers[size];
    orders orderList[size];
    payment payments[size];

    int p_count = 0, c_count = 0, o_count = 0, pay_count = 0;
    int choice;

    do {
        cout << "\n====== MENU ======";
        cout << "\n1. Add Product";
        cout << "\n2. Add Customer";
        cout << "\n3. Add Order";
        cout << "\n4. Add Payment";
        cout << "\n5. Show All Products";
        cout << "\n6. Show All Customers";
        cout << "\n7. Show All Orders";
        cout << "\n8. Show All Payments";
        cout << "\n9. Exit";
        cout << "\n10. Show Purchase Summary (Friend Function)";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            if (p_count < size) {
                products[p_count].input();
                p_count++;
            } else {
                cout << "Product limit reached.\n";
            }
            break;
        case 2:
            if (c_count < size) {
                customers[c_count].input();
                c_count++;
            } else {
                cout << "Customer limit reached.\n";
            }
            break;
        case 3:
            if (o_count < size) {
                orderList[o_count].input();
                o_count++;
            } else {
                cout << "Order limit reached.\n";
            }
            break;
        case 4:
            if (pay_count < size) {
                payments[pay_count].input();
                pay_count++;
            } else {
                cout << "Payment limit reached.\n";
            }
            break;
        case 5:
            for (int i = 0; i < p_count; i++) {
                cout << "\nProduct " << i + 1 << " ---";
                products[i].output();
            }
            break;
        case 6:
            for (int i = 0; i < c_count; i++) {
                cout << "\nCustomer " << i + 1 << " ---";
                customers[i].output();
            }
            break;
        case 7:
            for (int i = 0; i < o_count; i++) {
                cout << "\nOrder " << i + 1 << " ---";
                orderList[i].output();
            }
            break;
        case 8:
            for (int i = 0; i < pay_count; i++) {
                cout << "\nPayment " << i + 1 << " ---";
                payments[i].output();
            }
            break;
        case 9:
            cout << "Exiting program.\n";
            break;
        case 10:
            if (p_count > 0 && c_count > 0) {
                int pc, cc;
                cout << "Enter product index (1 to " << p_count << "): ";
                cin >> pc;
                cout << "Enter customer index (1 to " << c_count << "): ";
                cin >> cc;
                if (pc >= 1 && pc <= p_count && cc >= 1 && cc <= c_count) {
                    displayPurchaseDetails(products[pc - 1], customers[cc - 1]);
                } else {
                    cout << "Invalid indices entered.\n";
                }
            } else {
                cout << "No products or customers available to show.\n";
            }
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 9);

    return 0;
}

