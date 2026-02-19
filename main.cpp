#include <iostream>
#include <thread>
#include <chrono>

using namespace std;
using namespace std::chrono;

// defining system states
enum State
{
    GREEN,
    YELLOW,
    RED,
    PEDESTRIAN,
    EMERGENCY
};

// Helper function: wait in seconds
void waitSeconds(int seconds)
{

    this_thread::sleep_for(chrono::seconds(seconds));
}

// main program
int main()
{
    State currentState = GREEN;
    bool pedestrianRequest = false;
    bool emergencyVehicleDetected = false;

    // Timer
    const int greenTime = 5;
    const int yellowTime = 2;
    const int redTime = 3;
    const int pedestrianTime = 10;
    const int emergencyTime = 5; // Ev passage time

    while (true)
    {
        // check emergency vehicle override
        cout << "\n Press 'e' + Enter if Emergency Vehicle detected , 'p' + Enter for pedestrain, or just Enter to continue: ";
        string input;
        getline(cin, input);

        if (input == "e")
        {
            emergencyVehicleDetected = true;
        }
        else if (input == "p")
        {
            if (!pedestrianRequest)
            {
                pedestrianRequest = true;
                cout << "Pedestrian request registered. \n";
            }
        }
        // Emergency always take priority
        if (emergencyVehicleDetected)
        {
            currentState = EMERGENCY;
            // this is to ignore pedestrain Request during Emergency
        }

        // State machine logic
        switch (currentState)
        {

        case GREEN:
            cout << "\n Traffic Light: GREEN \n";

            waitSeconds(greenTime);
            currentState = YELLOW;
            break;

        case YELLOW:
            cout << "\n Traffic Light: YELLOW \n";
            waitSeconds(yellowTime);
            currentState = RED;
            break;

        case RED:;
            cout << "\n Traffic Light: RED \n";
            waitSeconds(redTime);

            if (pedestrianRequest)
            {

                currentState = PEDESTRIAN;
            }
            else
            {
                currentState = GREEN;
            }
            break;

        case PEDESTRIAN:
            cout << "\n PEDESTRAIN CROSSING ACTIVE \n";
            for (int i = pedestrianTime; i > 0; i--)
            {
                cout << "CROSSING ENDS in: " << i << "seconds\n";
                waitSeconds(1);
            }
            pedestrianRequest = false;
            currentState = GREEN;
            break;

        case EMERGENCY:;
            cout << "\n!!! EMERGENCY VEHICLE OVERRIDE ACTIVE !!!\n";
            cout << "ALL TRAFFIC STOPPED. EV PASSING.....\n";
            waitSeconds(emergencyTime); // simulate EV passage time
            emergencyVehicleDetected = false;

            currentState = GREEN;
            break;
        }
    }

    return 0;
}
