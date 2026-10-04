#include <iostream>
using namespace std;

int main(void)
{
    int amount; char isTeacher; char discountApplicable; 
    float discountedTotal, salesTax, total, teachersDiscount;
    cout << "Enter the total purchase amount: $";
    cin >> amount;

    cout << "Are you a teacher?: (y/n)";
    cin >> isTeacher;

    discountApplicable = (isTeacher == 'y' || isTeacher == 'Y');
    
    if(discountApplicable)
    {
        if(amount > 0 && amount < 100)
        {
            teachersDiscount = 0.1*amount;
            discountedTotal = amount - 0.1*amount;
        }
        else{
            teachersDiscount = 0.12*amount;
            discountedTotal = amount - 0.12*amount;
        }
    }
        
    if (discountApplicable)
    {
        salesTax = 0.05*discountedTotal;
        total = discountedTotal + salesTax;
    }else{
        salesTax = 0.05*amount;
        total = amount + salesTax;
    }

        cout << "Total purchase: "<< amount <<endl;
        if(discountApplicable)
        {
            cout << "Teachers Discount:$ " << teachersDiscount <<endl
                 << "Discounted Total:$ " << discountedTotal <<endl;
        }

        cout << "sales tax(5%): " << salesTax << endl;
        cout << "Total: " << total <<endl;
}