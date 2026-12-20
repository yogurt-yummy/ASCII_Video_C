// // This is my first playground for this project , here I will be testing things before implementing it in my main code .

// // i am here in the playgroud to test the flow of code , which really confuses me

// #include <stdio.h>
// #include <ncurses.h>

// // These are just function decleartion
// int function_01(void);
// int function_02(void);
// int function_03(void);

// int function_01()
// {
//     // initscr();
//     printw("1");
//     int user_key = getch();
//     // endwin();
//     return user_key;
// }
// int function_02()
// {
//     // initscr();
//     printw("2");
//     int user_key = getch();
//     // endwin();
//     return user_key;
// }
// int function_03(){

//     printw("3");
//     int user_key = getch();
//     return user_key;
// }
// int main()
// {

//     initscr();
//     keypad(stdscr, TRUE);
//     int position = 1;
//     int running = 1;
//     int user_key;

//     while (running == 1)
//     {
//         switch (position)
//         {
//         case 1:
//         {
//             user_key = function_01();
//             if ((user_key == 263) || (user_key == 27))
//             {
//                 running = 0;
//             }
//             position++;
//             break;
//         }
//         case 2:
//         {
//             user_key = function_02();
//             if (user_key == 27)
//             {
//                 running = 0;
//                 break;
//             }
//             else if ((user_key == 263) || (user_key == KEY_BACKSPACE))
//             {
//                 position--;
//                 break;
//             }
//             position++;
//             break;
//         }
//         case 3:
//         {
//             user_key = function_03();
//             if (user_key == 27)
//             {
//                 running = 0;
//                 break;
//             }
//             else if ((user_key == 263) || (user_key == KEY_BACKSPACE))
//             {
//                 position--;
//                 break;
//             }
//         }
//         }
//     }
//     endwin();
//     return 0;
// }

#include <stdio.h>
#include <dirent.h>

int main()
{

    DIR *directory;

    directory = opendir("./Videos");

    if (directory == NULL)
    {
        printf("Error opening directory.\n");
    }
    else
    {
        printf("Opened directory successfully.\n");

        struct dirent *entry;

        while ((entry = readdir(directory)) != NULL)
        {
            printf("%s\n", entry->d_name);
        }
    }    closedir(directory);
    return 0;
}