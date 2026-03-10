#include <iostream>
using namespace std;

class Thermostat 
{
	private:
		float temperature;
	public:
		Thermostat() 
		{
			temperature = 24;
		}

		void setTemperature(float temp) 
		{
			if (temp >= 16 and temp <= 30) 
			{
				temperature = temp;
			}
			else 
			{
				cout << "Invalid temperature!" << endl;
			}
		}

		float getTemperature() 
		{
			return temperature;
		}

};

int main() 
{
	Thermostat temp_1;

	float input_temp;
	cout << "Enter temp: ";
	cin >> input_temp;

	temp_1.setTemperature(input_temp);

	cout << "Current temperature: " << temp_1.getTemperature() << endl;

	return 0;
}