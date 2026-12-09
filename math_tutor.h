/**************************************************************************
Program Header
----------------------
Program Name: MathTutorV5
Programmers: Candice Dube
Date: 12.07.2026
GitHub Repo:https://github.com/cadube01/MathTutorV6.git
Description: All the prototypes for the MathTutor functions
***************************************************************************/

#ifndef MATHTUTORV5_MATH_TUTOR_H
#define MATHTUTORV5_MATH_TUTOR_H
#include <string>
#include <vector>

using namespace std;

void DisplayGameIntro();

string GetUserName();

vector<int> GenerateRandomQuestions(int mathLevel);

int GetNumericValue();

bool GiveThreeAttempts(string userName, vector<int> &currentQuestion);

void CheckForLevelChange(int &totalCorrect, int &totalIncorrect, int &mathLevel);

string YesNoQuestion(string question);

void DisplaySummaryReport(const vector<vector<int> > &allQuestions);

void SaveCurrentGame(string userName, const vector<vector<int> > &allQuestions);

int LoadPreviousGame(string userName, const vector<vector<int> > &allQuestions);

#endif //MATHTUTORV5_MATH_TUTOR_H
