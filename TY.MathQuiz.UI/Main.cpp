// Assignment 5 - Math Quiz
// Tommy Yang

#include <iostream>
#include <conio.h>
#include <vector>
#include <string>
#include <fstream>


using namespace std;

int main()
{
	string mathQuiz = "C:\\temp\\MathQuiz.txt";
	string quizResults = "C:\\temp\\QuizResults.txt";

	vector <string> questions; // created a vector for the math problems. used vector so we can add more questions if needed.

	string line; 
	int input;
	ifstream isf (mathQuiz); // opens the Mathquiz txt file. 
	while (getline(isf, line))
	{
		questions.push_back(line);
	}
	isf.close();

	cout << "Welcome to the Math Quiz!" << "\n";


	ofstream ofs(quizResults); // opens the ouput file for the QuizResults.

	// call this once before you call rand()
	srand(time(NULL)); // initialize the random number generator

	for (int q = 1; q <= 3; ++q) // Generates me 3 random question. 
	{
		int randomNumber = rand() % 10 + 1; // get a random number between 1 & 10

		cout << "Question " << q << ": " << questions[randomNumber - 1] << " =\n"; // outputs the questions and listed them. Uses -1 for indexing correctly.
		cout << "Enter your answer: "; 
		cin >> input;
		cout << "\n";

		ofs << questions[randomNumber - 1] << " = " << input << "\n"; // Writes the results onto the file with the correct formatting.
	}
	ofs.close(); // Saves results to the QuizResults.txt
	cout << "Results saved to QuizResults.txt"; 

	(void)_getch();
	return 0;
}