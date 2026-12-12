// Start of Video to ASCII art , I better make this look coool

// The following section is written to add library or header files for the main program
#include <stdio.h>   // This is standard input output library
#include <ncurses.h> // I am going to use this library for things like getch which is not available for linux (as conio.h doesnt work on linux) and using ncurses library , i can print things an another terminal created by ncurses inside out terminal

// The following are function decleration
int preview_00(void);

// The following are function defination
int preview_00(void)
{

    int user_key;
    initscr();

    printw("||=============================================================================||\n");
    printw("||                          Video to ASCII Art Converter                       ||\n");
    printw("||=============================================================================||\n");


    
    user_key = getch();
    if(user_key == KEY_ENTER){
        printw("You Pressed Enter.\n");
    }else if(user_key == KEY_BACKSPACE){
        printw("You Pressed BackSpace.\n");
    }else{
        printw("You Pressed something else.\n");
    }
    getch();
    endwin();
}

int main()
{
    int user_location = 0; // last time i was having issue understanding the flow , thats why i will try to track the user via this variable

    if(user_location == 0){
        preview_00();
    }
    return 0;
}