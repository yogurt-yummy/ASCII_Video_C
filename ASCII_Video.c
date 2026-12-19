// Start of Video to ASCII art , I better make this look coool

// The following section is written to add library or header files for the main program
#include <stdio.h>   // This is standard input output library
#include <ncurses.h> // I am going to use this library for things like getch which is not available for linux (as conio.h doesnt work on linux) and using ncurses library , i can print things an another terminal created by ncurses inside out terminal

// The following are function decleration
int preview_00(void);
int about_me(void);
int show_directory(int); // i will be using it to show directory of the video folder

// The following are function defination
int preview_00(void)
{

    int user_key = 0;     // To store the key user pressed
    keypad(stdscr, TRUE); // I was told that it is required to read the arrow key , and i checked and found that without it the program just closes if i press arrow key

    char options[3][20] = {"Start Conversion", "About Me", "Exit"}; // just options array , nothing more
    int selected_option = 0;                                        // the option user selects , keeping the first option as defualt

    while ((user_key != 263) && (user_key != 27)) // && is used as we are using && and if one condition is true then it means they pressed the key to exit
    {
        printw("||=============================================================================||\n");
        printw("||                          Video to ASCII Art Converter                       ||\n");
        printw("||=============================================================================||\n\n");

        printw("\n");

        for (int i = 0; i < 3; i++)
        {
            if (selected_option == i)
            {
                printw(" > %s\n", options[i]);
            }
            else
            {
                printw("%s\n", options[i]);
            }
        }

        user_key = getch();

        if (user_key == 258) // for down key
        {
            if ((user_key == 258) && (selected_option == 2))
            {
                selected_option = -1; // -1 because the variable will be increased by one from the line below , then it will be 0 which is the first option yeeeee
            }
            selected_option++;
        }
        else if (user_key == 259) // for up key
        {
            if ((user_key == 259) && (selected_option == 0))
            {
                selected_option = 3; // same logic , as we will be doing the decrement by one in the below code
            }
            selected_option--;
        }
        else if (user_key == 10)
        {
            return selected_option;
        }
        clear();
    }

    // ===================== enter key ====================== (i m doinf this === like thing so that i could spot it easliy after the code becomnes bigger)
    // user_key = getch();
    // printw("Press ENTER to get its ascii.\n");
    // // I will keep this output comment as i keep forgeting the ascii value of keys i need
    // printw("Enter ASCII -> %d .\n",user_key);  // Enter -> 10

    // // ================= backspace ===============
    // printw("Press BACKSPACE to get its ascii.\n");
    // user_key = getch();
    // printw("Backspace ASCII -> %d .\n",user_key); // Backspace -> 263

    // // ============== esc ======================
    // printw("Press ESC to get its ASCII.\n");
    // user_key = getch();
    // printw("ESC ASCII -> %d .\n",user_key); // ESC -> 27

    // // ========== up arrow =========
    // printw("Press UP arrow.\n");
    // user_key = getch();
    // printw("UP Arrow ASCII -> %d .\n",user_key); // UP -> 259

    // // ========== down arrow ==============
    // printw("Press DOWN Arrow.\n");
    // user_key = getch();
    // printw("DOWN Arrow ASCII -> %d .\n",user_key); // DOWN -> 258

    return -1;

    getch();
}

int main()
{
    initscr();
    keypad(stdscr, TRUE);

    int user_location = 0; // last time i was having issue understanding the flow , thats why i will try to track the user via this variable
    int user_choice = 0;   // will select user choice here
    char options[3][20] = {"Start Conversion", "About Me", "Exit"};
    int running = 1; // i will be tracking if the main loop which i m going to use below is working or not
    int user_directory;

    while (running == 1)
    {
        switch (user_location)
        {
        case 0:
        {
            user_choice = preview_00();
            if (user_choice == 0)
            {
                user_location = 1; // will make function to show the directory
            }
            else if (user_choice == 1)
            {
                user_location = 2; // function to show ABOUT ME
            }
            else if (user_choice == 2)
            {
                running = 0;
                endwin(); // closing the ncurses generated terminal
                return 0; // just exit
            }
            break;
        }
        case 1:
        {
            break;
        }
        case 2:
        {
            break;
        }
        }
    }

    endwin();
    return 0;
}