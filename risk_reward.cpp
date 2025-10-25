#include <iostream>
using namespace std;
int main() {
    
    double capital, riskpercent, rewardpercent;
    
    cout << "Enter your capital:₹";
    cin >> capital;
    cout << "Enter risk percentage per trade:";
    cin >> riskpercent;
    cout << "Enter reward percentage per trade:";
    cin >> rewardpercent;
    
    double risk_amount = (riskpercent * capital)/100;
    double reward_amount = (rewardpercent * capital)/100;
    
    cout << "risk amount :₹" << risk_amount << endl;
    cout << "reward amount :₹" << reward_amount << endl;
    
    if (reward_amount > risk_amount ) {
        cout << "Good risk-reward ratio!" << endl;
    }
        else if (reward_amount < risk_amount) {
            cout << "Bad risk-reward ratio!"  ;
        }
        else {
            cout <<  "Equal risk-reward ratio" ;
        }
    return 0;
    
}