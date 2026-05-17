#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

using namespace std;

// reversal method
string reverseText(string text) {
	string reversed = "";

	// loop backwards through the string
	for (int i = text.length() - 1; i >= 0; i--) {
		reversed += text[i];
	}

	return reversed;
}

int main() {
	string myText;
	string fileContents = "";
	string line;

	cout << "Enter something you want to append to the file: " << endl;
	getline(cin, myText);

	// original file path
	string originalPath = std::string(getenv("USERPROFILE")) +
		"\\Documents\\CSC450_CT5_mod5.txt";

	// reverse file path
	string reversePath = std::string(getenv("USERPROFILE")) +
		"\\Documents\\CSC450-mod5-reverse.txt";

	// append user text to original file
	ofstream appendFile(originalPath, ios::app);

	if (!appendFile) {
		cout << "Could not open original file." << endl;
		return 1;
	}

	appendFile << myText << endl;
	appendFile.close();

	// read entire original file
	ifstream infile(originalPath);

	if (!infile) {
		cout << "Could not read original file." << endl;
		return 1;
	}

	while (getline(infile, line)) {
		fileContents += line + "\n";
	}

	infile.close();

	// reverse contents of the file
	string reversedContents = reverseText(fileContents);

	// write reversed contents to reverse file
	ofstream reverseFile(reversePath);

	if (!reverseFile) {
		cout << "Could not open reverse file." << endl;
		return 1;
	}

	reverseFile << reversedContents;
	reverseFile.close();

	cout << "Original file updated and reversed file created successfully." << endl;

	return 0;
}
