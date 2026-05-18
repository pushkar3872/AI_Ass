#include<bits/stdc++.h>
using namespace std;

bool ask_question(string question)
{
    char response;

    cout << question << " (y/n): ";
    cin >> response;

    response = tolower(response);

    return response == 'y';
}

bool diagnose_allergies()
{
    return ask_question("Do you experience any itching or swelling?")
           ||
           ask_question("Do you have red, watery eyes?");
}

bool diagnose_fever()
{
    return ask_question("Do you have a temperature above 37.5°C?")
           ||
           ask_question("Do you experience chills?");
}

bool diagnose_cold()
{
    return ask_question("Do you have a runny or stuffy nose?")
           ||
           ask_question("Are you sneezing frequently?");
}

bool diagnose_flu()
{
    return ask_question("Do you have body aches?")
           &&
           ask_question("Do you feel tired or fatigued?")
           &&
           ask_question("Do you have a temperature above 38°C?");
}

bool diagnose_strep_throat()
{
    return ask_question("Do you have a sore throat?")
           &&
           ask_question("Are your tonsils swollen?");
}

bool diagnose_food_poisoning()
{
    return ask_question("Do you feel nauseous?")
           &&
           ask_question("Have you been vomiting?")
           &&
           ask_question("Do you have diarrhea?");
}

bool diagnose_appendicitis()
{
    return ask_question("Do you have severe abdominal pain?")
           &&
           ask_question("Have you lost your appetite?");
}

int main()
{
    cout << "Expert System for Diagnosing Ailments" << endl;

    if(diagnose_allergies())
    {
        cout << "You have allergies" << endl;
    }

    if(diagnose_fever())
    {
        cout << "You have fever" << endl;
    }

    if(diagnose_cold())
    {
        cout << "You have cold" << endl;
    }

    if(diagnose_flu())
    {
        cout << "You have flu" << endl;
    }

    if(diagnose_strep_throat())
    {
        cout << "You have strep throat" << endl;
    }

    if(diagnose_food_poisoning())
    {
        cout << "You have food poisoning" << endl;
    }

    if(diagnose_appendicitis())
    {
        cout << "You have appendicitis" << endl;
    }

    return 0;
}