#include <cctype>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Question {
    string text;
    string options[4];
    char answer; // 'a', 'b', 'c', or 'd'
};

int main() {
    vector<Question> quiz = {
        {
            "Which of the following is the correct extension of the python file?",
            {".p", ".python", ".py", "None of these"},
            'c'
        },
        {
            "Which of the following statements is a module in python?",
            {"class", "function", ".py file", "None of these"},
            'c'
        },
        {
            "Which of the following statements is used to create blocks in python?",
            {"{}", "Tab space", "One space", "b and c"},
            'd'
        },
        {
            "Which of the following statements is used to create variables in python?",
            {"double a", "int a", "x = 10", "None of these"},
            'c'
        },
        {
            "What will be the output of the following python code? < 98.5%3+9 >",
            {"12.5", "8.75", "11.5", "11"},
            'c'
        },
        {
            "What will be the output of the following python code? < 10/4*20//8 >",
            {"5", "8.5", "6", "6.0"},
            'd'
        },
        {
            "Which type of data does the input() function return in python?",
            {"char", "string", "int", "all type"},
            'b'
        },
        {
            "Which of the following statements prints all keywords in python?",
            {"print(keyword)", "print(kwlist)", "print(keyword.iskeyword)", "None of these"},
            'd'
        },
        {
            "Which of the following statements prints unicode in python?",
            {"print(ord('a'))", "print(\"%d\",'A')", "print(chr('B'))", "None of these"},
            'a'
        }
    };

    int score = 0;
    cout << "=== Python MCQ Quiz ===\n\n";

    for (size_t i = 0; i < quiz.size(); ++i) {
        cout << i + 1 << ". " << quiz[i].text << "\n";
        cout << "   a) " << quiz[i].options[0] << "\n";
        cout << "   b) " << quiz[i].options[1] << "\n";
        cout << "   c) " << quiz[i].options[2] << "\n";
        cout << "   d) " << quiz[i].options[3] << "\n";

        char userAns;
        while (true) {
            cout << "Your answer (a/b/c/d): ";
            cin >> userAns;
            userAns = static_cast<char>(tolower(static_cast<unsigned char>(userAns)));
            if (userAns >= 'a' && userAns <= 'd') {
                break;
            }
            cout << "Invalid choice. Please enter a, b, c, or d.\n";
        }

        if (userAns == quiz[i].answer) {
            cout << "Correct!\n\n";
            ++score;
        } else {
            cout << "Wrong! Correct answer: " << quiz[i].answer << "\n\n";
        }
    }

    cout << "=== Quiz Finished ===\n";
    cout << "Your Score: " << score << " / " << quiz.size() << "\n";
    return 0;
}
