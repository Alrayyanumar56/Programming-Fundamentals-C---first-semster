#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <string>
using namespace std;
void gameselect(){
	cout<<"\n\n\n\n\n";
	cout<<setw(45)<<""<<"==================================================="<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                   Game Select                   |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|            1. TicTacToe                         |"<<endl;
	cout<<setw(45)<<""<<"|            2. Hangman                           |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"==================================================="<<endl;
	cout<<setw(45)<<""<<"Enter the option(1,2): ";
}
//Tic Tac Toe Code
void TicTacToe(){
    char option;
    do{
	char s1='1',s2='2',s3='3',s4='4',s5='5',s6='6',s7='7',s8='8',s9='9';
    char Player='X';
    int choice=0;
    char winner='A';
    int moves=0;
    
    system("cls");	
	srand(time(0));
    if(rand() %2==0){
        Player='X';}
		else{
        Player='O';}
        cout<<"\n\n\n\n\n";
		cout<<setw(45)<<""<<"Welcome to Tic-Tac-Toe!"<<endl;
		cout<<setw(45)<<""<<"Player X and Player O will take turns to play."<<endl;
		cout<<setw(45)<<""<<"Player " << Player << " goes first!"<<endl<<endl;
        
    while(winner=='A' && moves<9){
    	cout<<"\n\n\n\n\n";
        cout<<setw(55)<<""<<"\t"<<s1<<"  |  "<<s2<<"  |  "<<s3<<endl<<setw(55)<<""<<"----+-----+----"<<endl;
        cout<<setw(55)<<""<<"\t"<<s4<<"  |  "<<s5<<"  |  "<<s6<<endl<<setw(55)<<""<<"----+-----+----"<<endl;
        cout<<setw(55)<<""<<"\t"<<s7<<"  |  "<<s8<<"  |  "<<s9<<endl<<endl;
        cout<<setw(45)<<""<<"Player "<<Player<<", select a number (1-9): ";
        cin>>choice;
        system("cls");
        
        if(choice==1 && s1=='1'){
		s1 = Player;
		moves++;}
        else if(choice==2 && s2=='2'){
		s2 = Player;
		moves++;}
        else if(choice==3 && s3=='3'){
		s3 = Player;
		moves++;}
        else if(choice==4 && s4=='4'){
		s4 = Player;
		moves++;}
        else if(choice==5 && s5=='5'){
		s5 = Player;
		moves++;}
        else if(choice==6 && s6=='6'){
		s6 = Player;
		moves++;}
        else if(choice==7 && s7=='7'){
		s7 = Player;
		moves++;}
        else if(choice==8 && s8=='8'){
		s8 = Player;
		moves++;}
        else if(choice==9 && s9=='9'){
		s9 = Player;
		moves++;}
        else{
        	cout<<"\n\n\n\n\n";
            cout<<setw(45)<<""<<"Invalid input. Try again."<<endl;}
        if((s1 == s2 && s2 == s3) || (s4 == s5 && s5 == s6) || (s7 == s8 && s8 == s9) || (s1 == s4 && s4 == s7) || (s2 == s5 && s5 == s8) || (s3 == s6 && s6 == s9) || (s1 == s5 && s5 == s9) || (s3 == s5 && s5 == s7)){
            winner = Player;}

        if(Player=='X'){
            Player='O';}
        else{
            Player='X';}
    }
    cout<<"\n\n\n\n\n";
    cout<<setw(55)<<""<<"\t"<<s1<<"  |  "<<s2<<"  |  "<<s3<<endl<<setw(55)<<""<<"----+-----+----"<<endl;
    cout<<setw(55)<<""<<"\t"<<s4<<"  |  "<<s5<<"  |  "<<s6<<endl<<setw(55)<<""<<"----+-----+----"<<endl;
    cout<<setw(55)<<""<<"\t"<<s7<<"  |  "<<s8<<"  |  "<<s9<<endl;
    
    if(winner!='A'){
    	cout<<"\n\n\n\n\n";
        cout<<setw(45)<<""<<"Player "<<winner<<" wins!"<<endl;}
    else{
    	cout<<"\n\n\n\n\n";
        cout<<setw(45)<<""<<"It's a draw!"<<endl;}
        cout<<setw(45)<<""<<"Would you like to play again? Press 'Y' for yes: ";
        cin>>option;
	}while(option=='y' || option=='Y');
    return ;
}
//Hang Man Code
void Hangman(){
	char play_again;
    do{
        system("cls");
        cout<<"\n\n\n\n\n";
        cout<<setw(45)<<""<<"====================="<<endl;
        cout<<setw(45)<<""<<"Hangman: The Game"<<endl;
        cout<<setw(45)<<""<<"====================="<<endl;
        cout<<setw(45)<<""<<"Instructions: Save your friend from being hanged by guessing the letters in the codeword."<<endl;
        string words[]={
            "bow", "apple", "chest", "nail", "tornado", "youtube", "lightning",
            "traffic", "waterfall", "mcdonalds", "patrick", "superman",
            "tooth", "sunflower", "keyboard", "island", "pikachu", "nintendo", "facebook",
            "eyebrow", "spongebob", "creeper", "octopus", "church", "tower", "tongue",
            "snowflake", "fish", "twitter", "pan", "jail", "pepsi", "hospital", "thunderstorm"
        };
         int word_count=33;
        srand(time(0));
        int random=rand() % word_count;
        string Word=words[random];
        string answer=Word;
        for(int i=0;i<Word.length();i++){
            if(isalpha(Word[i])){
                answer[i] = '_';
            }
        }
        int misses=0;
        char incorrect[7];
        int incorrect_count=0;
        bool guess=false;
        char letter;
        while(answer !=Word && misses<7){
            system("cls");
            switch(misses){
                case 0:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 1:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 2:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 3:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<" /|   | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 4:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<" /|\\  | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 5:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<" /|\\  | "<<endl;
                    cout<<setw(55)<<""<<" /    | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
                case 6:{
                	cout<<"\n\n\n\n\n";
                    cout<<setw(55)<<""<<"  +---+ "<<endl;
                    cout<<setw(55)<<""<<"  |   | "<<endl;
                    cout<<setw(55)<<""<<"  O   | "<<endl;
                    cout<<setw(55)<<""<<" /|\\  | "<<endl;
                    cout<<setw(55)<<""<<" / \\  | "<<endl;
                    cout<<setw(55)<<""<<"      | "<<endl;
                    cout<<setw(55)<<""<<" ========= "<<endl;
                    break;}
            }
            cout<<"\n\n\n\n\n";
            cout<<setw(45)<<""<<"Incorrect Guesses: ";
            for(int i=0;i<incorrect_count;i++){
                cout<<incorrect[i]<<" ";
            }
            cout<<endl<<setw(45)<<""<<"Codeword: ";
            for(int i=0;i<answer.length();i++){
                cout<<answer[i]<<" ";
            }
            cout<<endl;
            cout<<setw(45)<<""<<"Please enter your guess: ";
            cin>>letter;
            guess=false;
            for(int i=0;i<Word.length();i++){
                if(tolower(letter) == tolower(Word[i])){
                    answer[i]=Word[i];
                    guess=true;
                }
            }
            if(guess){
                cout<<setw(45)<<""<<"Correct!"<<endl;
            }else{
                cout<<setw(45)<<""<<"Incorrect! Another portion of the person has been drawn."<<endl;
                incorrect[incorrect_count]=letter;
                incorrect_count++;
                misses++;
            }
        }
        if(answer == Word){
            cout<<setw(45)<<""<<"Hooray! You saved the person from being hanged"<<endl;
        } else{
            cout<<setw(45)<<""<<"Oh no! The man is hanged..."<<endl;
            cout<<setw(45)<<""<<"The codeword was: "<<Word<<endl;
        }
        cout<<setw(45)<<""<<"Would you like to play again? (y/n): ";
        cin>>play_again;
    }while(play_again == 'y' || play_again == 'Y');
    cout<<"\n\n\n\n\n";
    cout<<setw(45)<<""<<"Thank you for playing Hangman!" << endl;
    return;
}
//Main Function Body
int main(){
	int op, choice;
	system("cls");
	cout<<"\n\n\n\n\n";
	cout<<setw(45)<<""<<"==================================================="<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                   Project                       |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"|            1. Start Game                        |"<<endl;
	cout<<setw(45)<<""<<"|            2. Exit                              |"<<endl;
	cout<<setw(45)<<""<<"|                                                 |"<<endl;
	cout<<setw(45)<<""<<"==================================================="<<endl;
	cout<<setw(45)<<""<<"Enter the option(1,2): ";
	cin>>op;
	switch(op){
		case 1:{
			system("cls");
			gameselect();
			cin>>choice;
			switch(choice){
				case 1:{
					TicTacToe();
					break;
				}
				case 2:{
					Hangman();
					break;
				}
			}
			break;
		}
		case 2:{
			cout<<"\n\n\n\n\n";
			cout<<setw(45)<<""<<"Goodbye"<<endl;
			return 0;
		}
}
return 0;
}
