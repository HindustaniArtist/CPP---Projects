// Created by: Harsh Sharma
// Class: 9th Standard 'B' Section
// School: Sarvodaya National Public School, Bengaluru
// Created on: 17th December 2026
// Updated on: 19th December 2026, 16:36 PM

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int Score = 0;
    int Choice;

    string Q1 = "What is the capital city of the USA?";
    string Q2 = "In which country is Machu Pichu located?";
    string Q3 = "In which city is India's most beautiful airport located?";
    string Q4 = "In which country is the Great Pyramid of Giza located?";
    string Q5 = "Which is the world's longest flowing river?";
    string Q6 = "Which is the largest country in the world?";
    string Q7 = "What is the other name of the city - Mumbai?";
    string Q8 = "What is the mathematics created by Sir Isaac Newton?";
    string Q9 = "Who was the first man to step his foot on the Moon?";
    string Q10 = "Who invented the lightbulb?";

    string Q11 = "What were the names of the atomic bombs used by the USA on Japan, that brought World War 2 to an end?";
    string Q12 = "What is the process of obtaining distilled water using apparatuses?";
    string Q13 = "Who was the first black President of South Africa?";
    string Q14 = "Which is the largest and the smallest continent in the world?";
    string Q15 = "What was India's capital city from 1772 to 1911?";
    string Q16 = "Who was the first fascist dictator of Italy?";
    string Q17 = "Which was the chip created by an Indian that ran 90 percent of the world's computers";
    string Q18 = "Which were the two ancient universities built in India?";
    string Q19 = "Which is the most successful video game franchise?";
    string Q20 = "Which is the world's toughest competitive examination?";

    string Q21 = "What is the motto of the Indian Air Force?";
    string Q22 = "What is the term for the foot soldier in the Ottoman Empire?";
    string Q23 = "Who discovered the medicine, Penicillin?";
    string Q24 = "Who was the man behind lighting an electrical bulb through nuclear radiation?";
    string Q25 = "Who is called as the 'Father of Hydrogen Bomb' ?";
    string Q26 = "Which major city went to Pakistan during the Paritition of India in 1947?";
    string Q27 = "Who was the first Indian to win the Victoria Cross?";
    string Q28 = "What was India's estimated Gross Domestic Product (GDP) before the British Colonization?";
    string Q29 = "Who was the last Tsar of thr Russian Empire before its dissolution?";
    string Q30 = "Which is the programming language that is still used after 50 years of computational development for its fast execution?";

    string A1, A2, A3, A4, A5, A6, A7, A8, A9, A10;
    string A11, A12, A13, A14, A15, A16, A17, A18, A19, A20;
    string A21, A22, A23, A24, A25, A26, A27, A28, A29, A30;

    cout << "Welcome to the Quizzer!" << endl
         << endl;
    cout << "This is a simple quizzer that will ask you 30 questions based on general knowledge." << endl;
    cout << "Each level of difficulty will have 10 questions, and you will be asked to answer them one by one." << endl;
    cout << "You can check your answers and your score at the end of the quiz." << endl
         << endl;
    cout << "Press Enter to start the quiz!" << endl;
    cin.get();

    cout << "Please enter your choice of difficulty level : " << endl;
    cout << "1 for Easy questions." << endl;
    cout << "2 for Medium questions." << endl;
    cout << "3 for Hard questions." << endl;
    cout << "4 for the questions of all the three levels." << endl;
    cin >> Choice;
    cin.ignore();

    switch (Choice)
    {
    case 1:

        cout << "Question 1 : " << Q1 << endl;
        getline(cin, A1);
        if ((A1 == "Washington D.C.") || (A1 == "Washington") || (A1 == "washington d.c.") || (A1 == "washington"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Washington D.C." << endl
                 << endl;
        }

        cout << "Question 2 : " << Q2 << endl;
        getline(cin, A2);
        if ((A2 == "Peru") || (A2 == "peru"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Peru." << endl
                 << endl;
        }

        cout << "Question 3 : " << Q3 << endl;
        getline(cin, A3);
        if ((A3 == "Bengaluru") || (A3 == "bengaluru"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Bengaluru." << endl
                 << endl;
        }

        cout << "Question 4 : " << Q4 << endl;
        getline(cin, A4);
        if ((A4 == "Egypt") || (A4 == "egypt"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Egypt." << endl
                 << endl;
        }

        cout << "Question 5 : " << Q5 << endl;
        getline(cin, A5);
        if ((A5 == "Nile") || (A5 == "nile"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nile." << endl
                 << endl;
        }

        cout << "Question 6 : " << Q6 << endl;
        getline(cin, A6);
        if ((A6 == "Russia") || (A6 == "russia"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Russia." << endl
                 << endl;
        }

        cout << "Question 7 : " << Q7 << endl;
        getline(cin, A7);
        if ((A7 == "Bombay") || (A7 == "bombay"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Bombay." << endl
                 << endl;
        }

        cout << "Question 8 : " << Q8 << endl;
        getline(cin, A8);
        if ((A8 == "Calculus") || (A8 == "calculus"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Calculus." << endl
                 << endl;
        }

        cout << "Question 9 : " << Q9 << endl;
        getline(cin, A9);
        if ((A9 == "Neil Armstrong") || (A9 == "neil armstrong"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Neil Armstrong." << endl
                 << endl;
        }

        cout << "Question 10 : " << Q10 << endl;
        getline(cin, A10);
        if ((A10 == "Thomas Alva Edison") || (A10 == "thomas alva edison"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Thomas Alva Edison." << endl
                 << endl;
        }

        cout << "Your final score is : " << Score << endl;

        if ((Score >= 0) && (Score <= 20))
        {
            cout << "Try harder next time!" << endl
                 << endl;
        }

        else if ((Score > 20) && (Score <= 40))
        {
            cout << "Keep Practising!" << endl
                 << endl;
        }

        else if ((Score > 40) && (Score <= 60))
        {
            cout << "Good Job!" << endl
                 << endl;
        }

        else if ((Score > 60) && (Score <= 80))
        {
            cout << "Excellent!" << endl
                 << endl;
        }

        else
        {
            cout << "Outstanding!" << endl
                 << endl;
        }
        break;

    case 2:

        cout << "Question 1 : " << Q11 << endl;
        getline(cin, A11);
        if ((A11 == "Little Boy and Fat Man") || (A11 == "little boy and fat man"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Little Boy and Fat Man." << endl
                 << endl;
        }

        cout << "Question 2 : " << Q12 << endl;
        getline(cin, A12);
        if ((A12 == "Distillation") || (A12 == "distillation"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Distillation." << endl
                 << endl;
        }

        cout << "Question 3 : " << Q13 << endl;
        getline(cin, A13);
        if ((A13 == "Nelson Mandela") || (A13 == "nelson mandela"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nelson Mandela." << endl
                 << endl;
        }

        cout << "Question 4 : " << Q14 << endl;
        getline(cin, A14);
        if ((A14 == "Asia and Oceania") || (A14 == "asia and oceania"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Asia and Oceania." << endl
                 << endl;
        }

        cout << "Question 5 : " << Q15 << endl;
        getline(cin, A15);
        if ((A15 == "Calcutta") || (A15 == "calcutta") || (A15 == "Kolkata") || (A15 == "kolkata"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Calcutta (Kolkata)." << endl
                 << endl;
        }

        cout << "Question 6 : " << Q16 << endl;
        getline(cin, A16);
        if ((A16 == "Benito Mussolini") || (A16 == "benito mussolini"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Benito Mussolini." << endl
                 << endl;
        }

        cout << "Question 7 : " << Q17 << endl;
        getline(cin, A17);
        if ((A17 == "Intel Pentium Chip") || (A17 == "intel pentium chip"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Intel Pentium Chip." << endl
                 << endl;
        }

        cout << "Question 8 : " << Q18 << endl;
        getline(cin, A18);
        if ((A18 == "Nalanda and Takshashila") || (A18 == "nalanda and takshashila"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nalanda and Takshashila." << endl
                 << endl;
        }

        cout << "Question 9 : " << Q19 << endl;
        getline(cin, A19);
        if ((A19 == "Mario") || (A19 == "mario"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Mario." << endl
                 << endl;
        }

        cout << "Question 10 : " << Q20 << endl;
        getline(cin, A20);
        if ((A20 == "Gaokao") || (A20 == "gaokao"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Gaokao." << endl
                 << endl;
        }

        cout << "Your final score is : " << Score << endl;

        if ((Score >= 0) && (Score <= 20))
        {
            cout << "Try harder next time!" << endl
                 << endl;
        }

        else if ((Score > 20) && (Score <= 40))
        {
            cout << "Keep Practising!" << endl
                 << endl;
        }

        else if ((Score > 40) && (Score <= 60))
        {
            cout << "Good Job!" << endl
                 << endl;
        }

        else if ((Score > 60) && (Score <= 80))
        {
            cout << "Excellent!" << endl
                 << endl;
        }

        else
        {
            cout << "Outstanding!" << endl
                 << endl;
        }
        break;

    case 3:

        cout << "Question 1 : " << Q21 << endl;
        getline(cin, A21);
        if ((A21 == "Touch the Sky with Glory") || (A21 == "touch the sky with glory"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Touch the Sky with Glory." << endl
                 << endl;
        }

        cout << "Question 2 : " << Q22 << endl;
        getline(cin, A22);
        if ((A22 == "Janissary") || (A22 == "janissary"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Janissary." << endl
                 << endl;
        }

        cout << "Question 3 : " << Q23 << endl;
        getline(cin, A23);
        if ((A23 == "Alexander Fleming") || (A23 == "alexander fleming"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Alexander Fleming." << endl
                 << endl;
        }

        cout << "Question 4 : " << Q24 << endl;
        getline(cin, A24);
        if ((A24 == "Harold Lichtenberger") || (A24 == "harold lichtenberger"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Harold Lichtenberger." << endl
                 << endl;
        }

        cout << "Question 5 : " << Q25 << endl;
        getline(cin, A25);
        if ((A25 == "Edward Teller") || (A25 == "edward teller"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Edward Teller." << endl
                 << endl;
        }

        cout << "Question 6 : " << Q26 << endl;
        getline(cin, A26);
        if ((A26 == "Lahore") || (A26 == "lahore"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Lahore." << endl
                 << endl;
        }

        cout << "Question 7 : " << Q27 << endl;
        getline(cin, A27);
        if ((A27 == "Khudadad Khan") || (A27 == "khudadad khan"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Khudadad Khan." << endl
                 << endl;
        }

        cout << "Question 8 : " << Q28 << endl;
        getline(cin, A28);
        if ((A28 == "45 trillion") || (A28 == "45 Trillion"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is 45 trillion." << endl
                 << endl;
        }

        cout << "Question 9 : " << Q29 << endl;
        getline(cin, A29);
        if ((A29 == "Nicholas II") || (A29 == "nicholas ii"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nicholas II." << endl
                 << endl;
        }

        cout << "Question 10 : " << Q30 << endl;
        getline(cin, A30);
        if ((A30 == "C") || (A30 == "c") || (A30 == "C Programming Language") || (A30 == "c programming language"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is C Programming Language." << endl
                 << endl;
        }

        cout << "Your final score is : " << Score << endl;

        if ((Score >= 0) && (Score <= 20))
        {
            cout << "Try harder next time!" << endl
                 << endl;
        }

        else if ((Score > 20) && (Score <= 40))
        {
            cout << "Keep Practising!" << endl
                 << endl;
        }

        else if ((Score > 40) && (Score <= 60))
        {
            cout << "Good Job!" << endl
                 << endl;
        }

        else if ((Score > 60) && (Score <= 80))
        {
            cout << "Excellent!" << endl
                 << endl;
        }

        else
        {
            cout << "Outstanding!" << endl
                 << endl;
        }
        break;

    case 4:

        cout << "Question 1 : " << Q1 << endl;
        getline(cin, A1);
        if ((A1 == "Washington D.C.") || (A1 == "Washington") || (A1 == "washington d.c.") || (A1 == "washington"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Washington D.C." << endl
                 << endl;
        }

        cout << "Question 2 : " << Q2 << endl;
        getline(cin, A2);
        if ((A2 == "Peru") || (A2 == "peru"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Peru." << endl
                 << endl;
        }

        cout << "Question 3 : " << Q3 << endl;
        getline(cin, A3);
        if ((A3 == "Bengaluru") || (A3 == "bengaluru"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Bengaluru." << endl
                 << endl;
        }

        cout << "Question 4 : " << Q4 << endl;
        getline(cin, A4);
        if ((A4 == "Egypt") || (A4 == "egypt"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Egypt." << endl
                 << endl;
        }

        cout << "Question 5 : " << Q5 << endl;
        getline(cin, A5);
        if ((A5 == "Nile") || (A5 == "nile"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nile." << endl
                 << endl;
        }

        cout << "Question 6 : " << Q6 << endl;
        getline(cin, A6);
        if ((A6 == "Russia") || (A6 == "russia"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Russia." << endl
                 << endl;
        }

        cout << "Question 7 : " << Q7 << endl;
        getline(cin, A7);
        if ((A7 == "Bombay") || (A7 == "bombay"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Bombay." << endl
                 << endl;
        }

        cout << "Question 8 : " << Q8 << endl;
        getline(cin, A8);
        if ((A8 == "Calculus") || (A8 == "calculus"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Calculus." << endl
                 << endl;
        }

        cout << "Question 9 : " << Q9 << endl;
        getline(cin, A9);
        if ((A9 == "Neil Armstrong") || (A9 == "neil armstrong"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Neil Armstrong." << endl
                 << endl;
        }

        cout << "Question 10 : " << Q10 << endl;
        getline(cin, A10);
        if ((A10 == "Thomas Alva Edison") || (A10 == "thomas alva edison"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Thomas Alva Edison." << endl
                 << endl;
        }

        cout << "Question 11 : " << Q11 << endl;
        getline(cin, A11);
        if ((A11 == "Little Boy and Fat Man") || (A11 == "little boy and fat man"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Little Boy and Fat Man." << endl
                 << endl;
        }

        cout << "Question 12 : " << Q12 << endl;
        getline(cin, A12);
        if ((A12 == "Distillation") || (A12 == "distillation"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Distillation." << endl
                 << endl;
        }

        cout << "Question 13 : " << Q13 << endl;
        getline(cin, A13);
        if ((A13 == "Nelson Mandela") || (A13 == "nelson mandela"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nelson Mandela." << endl
                 << endl;
        }

        cout << "Question 14 : " << Q14 << endl;
        getline(cin, A14);
        if ((A14 == "Asia and Oceania") || (A14 == "asia and oceania"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Asia and Oceania." << endl
                 << endl;
        }

        cout << "Question 15 : " << Q15 << endl;
        getline(cin, A15);
        if ((A15 == "Calcutta") || (A15 == "calcutta") || (A15 == "Kolkata") || (A15 == "kolkata"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Calcutta (Kolkata)." << endl
                 << endl;
        }

        cout << "Question 16 : " << Q16 << endl;
        getline(cin, A16);
        if ((A16 == "Benito Mussolini") || (A16 == "benito mussolini"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Benito Mussolini." << endl
                 << endl;
        }

        cout << "Question 17 : " << Q17 << endl;
        getline(cin, A17);
        if ((A17 == "Intel Pentium Chip") || (A17 == "intel pentium chip"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Intel Pentium Chip." << endl
                 << endl;
        }

        cout << "Question 18 : " << Q18 << endl;
        getline(cin, A18);
        if ((A18 == "Nalanda and Takshashila") || (A18 == "nalanda and takshashila"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nalanda and Takshashila." << endl
                 << endl;
        }

        cout << "Question 19 : " << Q19 << endl;
        getline(cin, A19);
        if ((A19 == "Mario") || (A19 == "mario"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Mario." << endl
                 << endl;
        }

        cout << "Question 20 : " << Q20 << endl;
        getline(cin, A20);
        if ((A20 == "Gaokao") || (A20 == "gaokao"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Gaokao." << endl
                 << endl;
        }

        cout << "Question 21 : " << Q21 << endl;
        getline(cin, A21);
        if ((A21 == "Touch the Sky with Glory") || (A21 == "touch the sky with glory"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Touch the Sky with Glory." << endl
                 << endl;
        }

        cout << "Question 22 : " << Q22 << endl;
        getline(cin, A22);
        if ((A22 == "Janissary") || (A22 == "janissary"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Janissary." << endl
                 << endl;
        }

        cout << "Question 23 : " << Q23 << endl;
        getline(cin, A23);
        if ((A23 == "Alexander Fleming") || (A23 == "alexander fleming"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Alexander Fleming." << endl
                 << endl;
        }

        cout << "Question 24 : " << Q24 << endl;
        getline(cin, A24);
        if ((A24 == "Harold Lichtenberger") || (A24 == "harold lichtenberger"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Harold Lichtenberger." << endl
                 << endl;
        }

        cout << "Question 25 : " << Q25 << endl;
        getline(cin, A25);
        if ((A25 == "Edward Teller") || (A25 == "edward teller"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Edward Teller." << endl
                 << endl;
        }

        cout << "Question 26 : " << Q26 << endl;
        getline(cin, A26);
        if ((A26 == "Lahore") || (A26 == "lahore"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Lahore." << endl
                 << endl;
        }

        cout << "Question 27 : " << Q27 << endl;
        getline(cin, A27);
        if ((A27 == "Khudadad Khan") || (A27 == "khudadad khan"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Khudadad Khan." << endl
                 << endl;
        }

        cout << "Question 28 : " << Q28 << endl;
        getline(cin, A28);
        if ((A28 == "45 trillion") || (A28 == "45 Trillion"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is 45 trillion." << endl
                 << endl;
        }

        cout << "Question 29 : " << Q29 << endl;
        getline(cin, A29);
        if ((A29 == "Nicholas II") || (A29 == "nicholas ii"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is Nicholas II." << endl
                 << endl;
        }

        cout << "Question 30 : " << Q30 << endl;
        getline(cin, A30);
        if ((A30 == "C") || (A30 == "c") || (A30 == "C Programming Language") || (A30 == "c programming language"))
        {
            cout << "Correct!" << endl
                 << endl;
            Score += 10;
        }
        else
        {
            cout << "Incorrect! The correct answer is C Programming Language." << endl
                 << endl;
        }

        cout << "Your final score is : " << Score << endl;

        if ((Score >= 0) && (Score <= 60))
        {
            cout << "Try harder next time!" << endl
                 << endl;
        }

        else if ((Score > 60) && (Score <= 120))
        {
            cout << "Keep Practising!" << endl
                 << endl;
        }

        else if ((Score > 120) && (Score <= 180))
        {
            cout << "Good Job!" << endl
                 << endl;
        }

        else if ((Score > 180) && (Score <= 240))
        {
            cout << "Excellent!" << endl
                 << endl;
        }

        else
        {
            cout << "Outstanding!" << endl
                 << endl;
        }
        break;

    default:
        cout << "Invalid choice. Please restart the quiz and select a valid difficulty level." << endl
             << endl;
        break;
    }

    cout << "Thank you for playing the Quizzer!" << endl;
    cout << "We hope you enjoyed the quiz and learned something new!" << endl
         << endl;
    cout << "Press Enter to exit the Quizzer.........." << endl;
    cin.ignore();

    return 0;
}
