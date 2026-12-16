// This is my first playground for this project , here I will be testing things before implementing it in my main code .

// i am here in the playgroud to test the flow of code , which really confuses me

#include <stdio.h>
#include <ncurses.h>

int function_01()
{
    initscr();
    printw("1");
    int user_key = getch();
    endwin();
    return user_key;
}
int function_02()
{
    initscr();
    printw("2");
    int user_key = getch();
    endwin();
    return user_key;
}
int main()
{

    int position = 1;
    int running = 1;
    int user_key;

    while (running == 1)
    {
        switch (position)
        {
        case 1:
        {
            user_key = function_01();
            if((user_key == 263) || (user_key == 27)){
                running = 0;
            }
            position++;
            break;
        }
        case 2:
        {
            user_key = function_02();
            if(user_key == 263){
                running = 0;
            }else if(user_key == 263){
                position--;
            }
            break;
        }
        }
    }
    return 0;
}