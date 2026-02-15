#include <iostream>
#include <ctime>
char getUserCoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

int main() {
    char human,bot;

    human = getUserCoice();
    std::cout<<"Your choice : ";
    showChoice(human);

    bot= getComputerChoice();
    std::cout<<"Computer choice : ";
    showChoice(bot);

    chooseWinner(human,bot);



    return 0;
}
char getUserCoice(){
    char player;
    do{
    std::cout<<"----ROCK PAPER SCISSORS----\n**** GAME STARTS ****\n'r' for Rock\n'p' for Paper\n's' for Scissor\nEnter your choice :\n";
    std::cin>> player;
    }while(player!='r'&& player!='s'&& player!='p');
}
char getComputerChoice(){
    srand(time(NULL));
    char computer;
    int num= rand()%3+1;
    switch(num){
        case 1: return 'r';break;
        case 2: return 'p';break;
        case 3: return 's';break;
    }

}
void showChoice(char choice){
    switch(choice){
        case 'r':std::cout<<"Rock\n";break;
        case 's':std::cout<<"Scissor\n";break;
        case 'p':std::cout<<"Paper\n";break;
    }
}
void chooseWinner(char player, char computer){
    switch(player){
        case 'r':if(computer=='p'){
                    std::cout<<"Computer Wins\n";
                }
                else if(computer=='s'){
                    std::cout<<"You Win\n";
                }
                else{
                    std::cout<<"MATCH TIE\n";
                }
                break;

        case 'p':if(computer=='s'){
                    std::cout<<"Computer Wins\n";
                }
                else if(computer=='r'){
                    std::cout<<"You Win\n";
                }
                else{
                    std::cout<<"MATCH TIE\n";
                }
                break;
        case 's':if(computer=='r'){
                    std::cout<<"Computer Wins\n";
                }
                else if(computer=='p'){
                    std::cout<<"You Win\n";
                }
                else{
                    std::cout<<"MATCH TIE\n";
                }
                break;                
    }
}