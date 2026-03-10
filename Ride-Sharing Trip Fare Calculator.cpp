#include <iostream>
#include <iomanip>
using namespace std;

class Trip 
{
private:
	float distance_km;
	float rate_per_km;
public:
	Trip() 
	{
		distance_km = 0;
		rate_per_km = 12.5;
	}

	void set_distance_km(float dist) 
	{
		if (dist >= 0) 
		{
			distance_km = dist;
		}
		else 
		{
			cout << "Invalid distance!" << endl;
		}
	}

	void set_rate_per_km(int rate) 
	{
		if (rate > 0) 
		{
			rate_per_km = rate;
		}
		else 
		{
			cout << "Invalid rate!" << endl;
		}
	}

	float get_fare() 
	{
		return distance_km * rate_per_km;
	}
};

int main() 
{
	Trip trip_1;

	float input_distance;
	float input_rate;

	cout << "Enter trip distance: ";
	cin >> input_distance;

	cout << "Enter trip rate: $";
	cin >> input_rate;

	trip_1.set_distance_km(input_distance);
	trip_1.set_rate_per_km(input_rate);

	cout << fixed << setprecision(2) << "Fare: $" << trip_1.get_fare() << endl;

	return 0;
}