// Start of Video to ASCII art , I better make this look coool

// The following section is written to add library or header files for the main program
#include <stdio.h>   // This is standard input output library
#include <ncurses.h> // I am going to use this library for things like getch which is not available for linux (as conio.h doesnt work on linux) and using ncurses library , i can print things an another terminal created by ncurses inside out terminal
#include <dirent.h>  // I am including this library because I want to read the directory as well

// The following are function decleration
int preview_00(void);
int about_me(void);
int show_directory(void); // i will be using it to show directory of the video folder

// The following are function defination
int preview_00(void)
{

    clear();
    refresh();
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
// Show Directory

int show_directory(void)
{

    // 1st opening the directory
    DIR *directory = opendir("./Videos");

    // Now we check if the directory was successfully opened or not
    if (directory == NULL)
    {
        printw("Error opening the directory.\n");
        getch();
        return 0;
    }else{
        printw("Opened the directory successfully.\n");
    }
    getch();
    return 0;
}
// ABOUT MEEEEE
int about_me(void)
{

    int user_key;

    clear();
    refresh();
    printw("||======================================================================||\n");
    printw("||                                About Me                              ||\n");
    printw("||======================================================================||\n");

    printw("\n");

    printw("Hello , I am YOGURT . I am a student trying to learn C . Previously I made an Image to ASCII ART generator .\nI made that as a foundation so that I could make this project , a VIDEO to ASCII generator . I am writing \nthis note , when I havent finished making the project (VIDEO to ASCII) . I plan to make VIDEO to ASCII just \nbecause I thought it will cool , and will help me in my journey of mastering C . I hope you will like this \nproject of mine . Thank You so much for reading this little note of mine . Have a nice day =)");

    printw("\n\n\n\n\n");

    printw("Press BACKSPACE to go Back to Main Menu.\n");
    printw("Press ESC to force exit the entire Program.\n");

    user_key = getch();

    if (user_key == 263)
    {
        return user_key;
    }
    else if (user_key == 27)
    {
        return user_key;
    }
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
                return 0; // just exit already
            }
            break;
        }
        case 1:
        {
            int user_choice = show_directory();
            break;
        }
        case 2:
        {
            user_choice = about_me();
            if (user_choice == 263)
            {
                user_location = 0;
            }
            else if (user_choice == 27)
            {
                running = 0;
                endwin();
                return 0;
            }
            break;
        }
        case 3:
        {
            break;
        }
        }
    }

    endwin();
    return 0;
}