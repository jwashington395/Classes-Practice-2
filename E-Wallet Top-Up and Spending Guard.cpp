#include <iostream>
using namespace std;

class EWallet 
{
private:
	float balance;
public:
	void setBalance(float bal) 
	{
		if (bal >= 0) 
		{
			balance = bal;
		}
		else 
		{
			cout << "Invalid Balance!" << endl;
			balance = 0;
		}
	}

	void spend(float amount) 
	{
		if ((amount <= balance) and (amount > 0))
		{
			balance -= amount;
		}
		else 
		{
			cout << "Payment declined!" << endl;
		}
	}

	float getBalance() 
	{
		return balance;
	}
};

int main() 
{
	EWallet acc;

	float initial_balance;
	float spend_amount;

	cout << "Enter initial account balance: $"; 
	cin >> initial_balance;

	cout << "Enter spend amount: $";
	cin >> spend_amount;

	acc.setBalance(initial_balance);
	acc.spend(spend_amount);

	cout << "Final Balance: $" << acc.getBalance() << endl;

	return 0;
}