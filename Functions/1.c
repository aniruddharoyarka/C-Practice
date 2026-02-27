#include <stdio.h>

int move(int speed){ //return_type function_name(argument list/parameter)
    printf("Hero is moving at speed %d\n", speed);
    printf("Hero is Running\n");
    speed*=2;
    return speed;
}

void attack(){
    printf("Hero Attack 1\n");
    printf("Hero Attack 2\n");
}

int main()
{
    printf("Hello from main\n");
    int new_speed=move(5);
    attack();
    printf("Hero is moving at %d", new_speed);
    return 0;
}
