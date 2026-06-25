/*
Hari Patel
Student ID 00348964
CIS 154-BSA
*/
#include <stdio.h>

//function Prototypes
void runInterface(void);
void ConsoleOverview(void);
int QuantumCodeTranslator(char code);


int main(void)                      // main function that prints Welcome message
{
    char input;                     // the user's input to access the control panel

    printf("Galaxy Operations Console!\n");
    printf("Type C to access the Control Panel: "); // to access the control panel, user must input a Capital "C".

    scanf(" %c", &input);

    if (input == 'C')               // Shows the control panel and runs the recursion function
    {
        runInterface();
    }
    else
    {
        printf("Try Again.\n");     // if user input something else an "C" the code will ask the user to try again
    }

    return 0;
}

void runInterface(void)     //Recursive Function
{
    int number;                          //variable used to store the user's input for the control panel
                                        // Prints the options for the Control Panel
    printf("1.) CONTROL OVERVIEW.\n");
    printf("2.) Quantum Code Translator.\n");
    printf("3.) Intergalactic Signal Identifier.\n");
    printf("4.) Energy Pulse Analyzer.\n");
    printf("5.) Astro-Navigation Averager.\n");
    printf("6.) Gravity Wave Synchronizer.\n");
    printf("7.) Close Panel.\n");

    printf("PICK A NUMBER TO SELECT AN OPERATION:");    // selects the user for an input for the options of the control panel
    scanf("%d", &number);

    if (number == 1)
    {
        ConsoleOverview();   //Runs the code down to ConsoleOverview(void) to show each option of the control panel
                            //and a description of each option
        runInterface();
    }
    else if (number == 2)   // Runs program for the Quantum Code Translator
    {
        char code;
        printf("Enter a Character: \n");
        scanf(" %c", &code);

        printf("Transmission: %d\n\n", code);
        runInterface();

    }
    else if (number == 3)     //Runs program for the Intergalactic Signal Identifier
    {
        char Signal;

        printf("Intergalactic Signal Identifier\n");
        printf("Enter a Signal: \n");
        scanf(" %c", &Signal);

        if ((Signal >= 'A' && Signal <= 'Z') || (Signal >= 'a' && Signal <= 'z'))
        {
            printf("The signal is from the U.P.F\n");
            printf("Michael\n");
        }
        else
        {
            printf("The signal is not from the U.P.F\n");
            printf("Penta\n");
        }
        runInterface();
    }
     else if (number == 4)  // Runs program for Energy Pulse Analyzer
    {
        int pulse[3];
        int i;

        printf("Energy Pulse Analyzer\n");
        printf("Enter 3 Pulses:\n");

        for (i = 0; i < 3; i++)
        {
            scanf("%d", &pulse[i]);
        }

        for (i = 0; i < 3; i++)
        {
            if (pulse[i] < 0)
            {
                printf("Warning! Haverhill!\n");
            }
            else if (pulse[i] % 2 == 0)
            {
                printf("The pulse is strong!\n");
            }
            else
            {
                printf("The pulse is weak!\n");
            }
        }

        runInterface();
    }
     else if (number == 5)      // Runs program for Astro-Navigation Averager
    {
        int a, b, c, d, e;
        double average;
        printf("Astro-Navigation Averager\n");
        printf("Enter 5 coordinates: \n");
        scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

        average = (a + b + c + d + e) / 5.0;

        printf("The average is: %.2lf\n", average);

        runInterface();
    }
    else if (number == 6)       // Runs program for Gravity Wave Synchronizer
    {
        double value1, value2;
        double x;
        printf("Gravity Wave Synchronizer\n");
        printf("Enter 2 values: \n");
        scanf("%lf %lf", &value1, &value2);

        x = value1 - value2;

        if (x < 0)
        {
            x = x * -1;
        }
        else if (x <= 0.001)
        {
            printf("Successful\n");
        }
        else
        {
            printf("Not Successful\n");
        }

        runInterface();
    }
     else if (number == 7)  // Runs program to close the control panel aka end the program
    {
        printf("Close Panel\n");

    }
}

void ConsoleOverview(void) //This Functions shows each options of the control panel
{
    printf("1.) CONTROL OVERVIEW.\n\n");

    printf("2.) Quantum Code Translator.\n");
    printf("Converts ASCII characters into integers so it can be transmitted across the galaxy.\n\n");

    printf("3.) Intergalactic Signal Identifier.\n");
    printf("Determines whether a signal is from the U.P.F or from a different Federation.\n\n");

    printf("4.) Energy Pulse Analyzer.\n");
    printf("Analyzes the pulse strength used to power spaceships.\n\n");

    printf("5.) Astro-Navigation Averager.\n");
    printf("Uses integers to help navigate.\n\n");

    printf("6.) Gravity Wave Synchronizer.\n");
    printf("Helps to balance artificial gravity waves.\n\n");

    printf("7.) Close Panel.\n\n");

}

int QuantumCodeTranslator(char code)   //Converts ASCII characters into integers
{
    int value = code;
    return value;

}
