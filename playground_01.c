// // // This is my first playground for this project , here I will be testing things before implementing it in my main code .

// // // i am here in the playgroud to test the flow of code , which really confuses me

// // #include <stdio.h>
// // #include <ncurses.h>

// // // These are just function decleartion
// // int function_01(void);
// // int function_02(void);
// // int function_03(void);

// // int function_01()
// // {
// //     // initscr();
// //     printw("1");
// //     int user_key = getch();
// //     // endwin();
// //     return user_key;
// // }
// // int function_02()
// // {
// //     // initscr();
// //     printw("2");
// //     int user_key = getch();
// //     // endwin();
// //     return user_key;
// // }
// // int function_03(){

// //     printw("3");
// //     int user_key = getch();
// //     return user_key;
// // }
// // int main()
// // {

// //     initscr();
// //     keypad(stdscr, TRUE);
// //     int position = 1;
// //     int running = 1;
// //     int user_key;

// //     while (running == 1)
// //     {
// //         switch (position)
// //         {
// //         case 1:
// //         {
// //             user_key = function_01();
// //             if ((user_key == 263) || (user_key == 27))
// //             {
// //                 running = 0;
// //             }
// //             position++;
// //             break;
// //         }
// //         case 2:
// //         {
// //             user_key = function_02();
// //             if (user_key == 27)
// //             {
// //                 running = 0;
// //                 break;
// //             }
// //             else if ((user_key == 263) || (user_key == KEY_BACKSPACE))
// //             {
// //                 position--;
// //                 break;
// //             }
// //             position++;
// //             break;
// //         }
// //         case 3:
// //         {
// //             user_key = function_03();
// //             if (user_key == 27)
// //             {
// //                 running = 0;
// //                 break;
// //             }
// //             else if ((user_key == 263) || (user_key == KEY_BACKSPACE))
// //             {
// //                 position--;
// //                 break;
// //             }
// //         }
// //         }
// //     }
// //     endwin();
// //     return 0;
// // }

// #include <stdio.h>
// #include <dirent.h>

// int main()
// {

//     // DIR *directory;

//     // directory = opendir("./Videos");

//     // if (directory == NULL)
//     // {
//     //     printf("Error opening directory.\n");
//     // }
//     // else
//     // {
//     //     printf("Opened directory successfully.\n");

//     //     struct dirent *entry;

//     //     while ((entry = readdir(directory)) != NULL)
//     //     {
//     //         printf("%s\n", entry->d_name);
//     //     }
//     // }
//     // closedir(directory);

//     // return 0;

//     // DIR *directory;

//     // directory = opendir("./Videos"); // first we open the directory

//     // if (directory == NULL) // then we check if the directory opened successfullly or not . If success -> doesnt returns NULL , otherwise it returns NULL
//     // {
//     //     printf("Error opening the directory.\n");
//     // }
//     // else
//     // {
//     //     printf("Opened the directory successfully.\n"); // if the directory is opened successfully , we read the directory

//     //     struct dirent *entry; // It is a structure type used to reprent a directory entry , this is want chatgpt told me

//     //     while((entry = readdir()))
//     // }

//     // Okay , i guess i get the flow now ,
//     // 1st we open directory|
//     // 2nd we read directory
//     // 3rd we print directory

// // }

#include <stdio.h>
#include <dirent.h>
#include <string.h>

int main()
{

    // 1st opening directory
    DIR *directory = opendir("./Videos");

    // checking if the directory opened successfully or not
    if (directory == NULL)
    {
        printf("Error opening directory.\n");
    }
    else
    {
        printf("Successfully opened the directory.\n");
    }

    // before we read the directory we create a structure dirent type which is given by the library
    struct dirent *entry;

    // now we read the directory untill we reach the end and for this we use while loop
    while ((entry = readdir(directory)) != NULL)
    {
        // what i noticed is that , along with the name of the directory , we get . and ..
        // i looked up about this and it was found to be
        // . -> current directory
        // .. -> parrent directory
        // i dont really want it to mess up anything and thats why i will be ignore these two directory in my code , as they are no use to me , i mean at least not rn
        if ((strcmp(entry->d_name, ".")) == 0)
        {
            printf("Current Directory found.\n");
        }
        else if (strcmp(entry->d_name,"..") == 0){
            printf("Parent Directory Found.\n");
        }
        printf("%s\n", entry->d_name);
    }

    closedir(directory);
    return 0;
}