#include <bits/stdc++.h>
using namespace std;

void hangman(int mistake){
	if(mistake == 7){
		cout << "0" << endl;
	}
	if(mistake == 6){
		cout << "0" << endl;
		cout << "|" << endl;
	}
	if(mistake == 5){
		cout << " 0" << endl;
		cout << "/|"<< endl;
	}
	if(mistake == 4){
		cout << " 0" << endl;
		cout << "/|\\"<< endl;
	}if(mistake == 3){
		cout << " 0" << endl;
		cout << "/|\\"<< endl;
		cout << "/"<< endl;
	}if(mistake == 2){
		cout << " 0" << endl;
		cout << "/|\\"<< endl;
		cout << "/ \\"<< endl;
	}if(mistake == 1){
		cout << " 0" << endl;
		cout << "/|\\"<< endl;
		cout << "/ \\"<< endl;
		cout << "-  "<< endl;
	}if(mistake == 0){
		cout << " 0" << endl;
		cout << "/|\\"<< endl;
		cout << "/ \\"<< endl;
		cout << "- -"<< endl;
	}
}

int main(){
	
	cout << "Welcome to Hangman!" << endl;
	cout << "Guess the letter that the secret word contains!" << endl;
	cout << "After 8 mistakes the game is over!" << endl;
	cout << endl;
	
	ifstream ifs("Dictionary.txt");
	string word;
	vector <string> words;
	
	while(ifs >> word){
		words.push_back(word);
	}
	
	srand(time(0));
	string SecretWord = words[rand() % words.size()];
//  cout << SecretWord << endl;

	cout << "The word looks like this: ";
	for(int i = 0; i < SecretWord.size(); i++){
		cout << "-";
	}	
	cout << endl;
	
	vector <char> Letters;
	for(int i = 0; i < SecretWord.size(); i++){
		Letters.push_back('-');
	}
	
	int mistake = 8;
	
	while(mistake > 0){
		
		cout << "Your guess: ";
		char letter;
		cin >> letter;	
		
		if(!isalpha(letter)){
			cout << "You entered incorrect data, try again! " << endl;
			continue;
		}	
			
		letter = tolower(letter);
		
		bool LetteCorrect = false;
		
		for(int i = 0; i < SecretWord.size(); i++){
			if(SecretWord[i] == letter && (Letters[i] == '-' || Letters[i] == letter)){
				Letters[i] = letter;
				LetteCorrect = true;
			}
		}
		
		if(LetteCorrect){
			cout << "That guess is correct." << endl;
		}else{
			cout << "That guess is incorrect." << endl;
			mistake--; 
			hangman(mistake);
		}	
		cout << endl;
		
		cout << "The word now looks like this: ";
		for(int i = 0; i < Letters.size(); i++){
			cout << Letters[i];
		}
		cout << endl;
				
		if(mistake > 1){
			cout << "You have " << mistake << " guesses left" << endl;
		}else{
			cout << "You have " << mistake << " guess left" << endl;
		}
		
		bool GuessedSecretWord = true;
	
		for(int i = 0; i < Letters.size(); i++){
			if(Letters[i] == '-'){
				GuessedSecretWord = false;
				break;
			}
		}
		if(GuessedSecretWord){
			cout << endl;
			cout << "You won the game! =)" << endl;
			break;
		}
	}
	
	if(mistake == 0){
		cout << endl;
		cout << "Game over" << endl;
		cout << "The secret word was: " << SecretWord << endl;
	}
}
