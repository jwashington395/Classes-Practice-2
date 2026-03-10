#include <iostream>
using namespace std;

class QuizResult 
{
private:
	int quiz_score;
public:
	void setScore(int score) 
	{
		if (score >= 0 and score <= 100) 
		{
			quiz_score = score;
		}
		else 
		{
			cout << "Invalid Score!" << endl;
			quiz_score = 0;
		}
	}

	int getScore() 
	{
		return quiz_score;
	}
};

int main() 
{
	QuizResult quiz_1;

	int score;

	quiz_1.setScore(105);
	score = quiz_1.getScore();

	cout << "Quiz score: " << score << endl;

	return 0;
}