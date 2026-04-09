#include <stdio.h>

int main()
{

    print_simple_txt_by_for_loop();
    prinit_1_to_100();
}

int print_simple_txt_by_for_loop()
{
    for (int i = 1; i < 10; i++)
    {
        printf("I love tarvel, I will tarveling insallah. Allah is a best Planner\n");
    }
    printf("\n\n\n");
}

int prinit_1_to_100()
{
    for (int i = 1; i <= 100; i++)
    {
        printf("%d\n", i);
    }
}