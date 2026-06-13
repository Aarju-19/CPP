#include <iostream>
#include <ctime>
char playerchoice();
char computerchoice();
void choosewinner(char player, char computer);
void displaychoice(char choice);
int main(){
    char  player, computer;
    player = playerchoice();
    std::cout<< "Your choice: ";
    displaychoice(player);
    computer = computerchoice();
    std::cout<< "computer's choice: ";
    displaychoice(computer);
    std::cout<<"the outcome is: ";
    choosewinner(player, computer);
    return 0;
}
char playerchoice(){
    char choice;
    do{
        std::cout<< " 'r' for rock.\n";
        std::cout<< " 'p' for paper.\n";
        std::cout<< " 's' for scissors.\n";
        std::cout<< "Enter a valid choice: ";
        std::cin>> choice;
    }while(choice!= 'r' && choice!='p' && choice!='s');
    return choice;
}
char computerchoice(){
    int choice;
    srand(time(0));
    choice= rand()%3 +1;
    switch(choice){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    }
}
void displaychoice(char choice){
    switch(choice){
        case 'r':
         std::cout<< "Rock\n";
         break;
        case 'p':
         std::cout<< "Paper\n";
         break;
        case 's':
         std::cout<< "scissors\n";
         break;
    }
}
void choosewinner(char player, char computer){
    switch(player){
        case 'r':  if(computer=='r'){
                      std::cout<< "its a tie.\n";
                    }
                    else if(computer=='p'){
                     std::cout<< "You lose.\n";
                    }
                    else {
                      std::cout<< "You win.\n";
                    }
                    break;

        case 'p':   if(computer=='p'){
                     std::cout<<"Its a tie.\n";
                    }
                    else if(computer== 'r'){
                     std::cout<< "You win.\n";
                    }
                    else{
                     std::cout<< "You lose.\n";
                    }
                    break;

        case 's':   if(computer=='s'){
                     std::cout<< "Its a tie.\n";
                    }
                    else if(computer=='p'){
                     std::cout<<"you win.\n";
                    }
                    else{
                        std::cout<< "you lose\n";
                    }
                    break;
                    
    }
}