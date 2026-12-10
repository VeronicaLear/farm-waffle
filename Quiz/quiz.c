/**
 * Author: Veronica Lear
 * Date: 2026/11/21
 * 
 * This program makes a quiz and lets
 * the user play the quiz - simple verion 
 * right now
 */

 #include <stdlib.h>
 #include <stdio.h>

 /**
  * Function for printing and reading the input for each question
  * Returns a 1 if they get it right and a 0 if it is wrong
  */
 int easyQuestion(int question);

 /**
  * Function that does the same as easyQuestion but for hard questions
  * Returns a 1 if they get it right and a 0 if it is wrong
  */
 int hardQuestions(int question);

 int main() {
    char response;
    int rightQuestions = 0;
    int totalQuestions = 25;
    printf("Hello, are you ready to start the quiz?\n");
    printf("Enter y or n: ");
    scanf("%c", &response);
    if(response == 'n') {
        printf(":( why would you even run the program then?\n");
        return 0;
    }
    for(int i=1; i<=totalQuestions; i++){
        rightQuestions += hardQuestions(i);
    }
    
    printf("%d/%d\n", rightQuestions, totalQuestions);
    printf("%.2f%%\n", ((double)rightQuestions/totalQuestions * 100));
    return 0;
 }

 int easyQuestion(int question) {
    int expectedAnswer;
    int actualAnswer;

    if(question==1) {
        printf("Which of these is the letter a?\n");
        printf("1) b\n");
        printf("2) a\n");
        printf("3) g\n");
        printf("4) d\n");
        expectedAnswer = 2;
    } else if(question == 2) {
        printf("What is my name?\n");
        printf("1) Veronica\n");
        printf("2) Olivia\n");
        printf("3) Emily\n");
        printf("4) Susam\n");
        expectedAnswer = 1;
    } else if(question == 3) {
        printf("How old am I?\n");
        printf("1) 17\n");
        printf("2) 14\n");
        printf("3) 18\n");
        printf("4) 22\n");
        expectedAnswer = 3;
    } else if(question == 4) {
        printf("What is the Capitol of Colorado\n");
        printf("1) Denver\n");
        printf("2) Colorado Springs\n");
        printf("3) Aspen\n");
        printf("4) Boulder\n");
        expectedAnswer = 1;
    } else if(question == 5) {
        printf("Who was the first President of the United States?\n");
        printf("1) John Hancock\n");
        printf("2) Thomas Jefferson\n");
        printf("3) George Washington\n");
        printf("4) John Adams\n");
        expectedAnswer = 3;
    } else if(question == 6) {
        printf("What is the capital of Sweeden?\n");
        printf("1) Stockholm\n");
        printf("2) Gothenburg\n");
        printf("3) Malmo\n");
        printf("4) Uppsala\n");
        expectedAnswer = 1;
    } else if(question == 7) {
    printf("What is 5 + 7?\n");
    printf("1) 10\n");
    printf("2) 11\n");
    printf("3) 12\n");
    printf("4) 13\n");
    expectedAnswer = 3;

} else if(question == 8) {
    printf("What planet do we live on?\n");
    printf("1) Mars\n");
    printf("2) Earth\n");
    printf("3) Venus\n");
    printf("4) Jupiter\n");
    expectedAnswer = 2;

} else if(question == 9) {
    printf("How many days are in a week?\n");
    printf("1) 5\n");
    printf("2) 6\n");
    printf("3) 8\n");
    printf("4) 7\n");
    expectedAnswer = 4;

} else if(question == 10) {
    printf("What color is the sky on a clear day?\n");
    printf("1) Blue\n");
    printf("2) Green\n");
    printf("3) Red\n");
    printf("4) Purple\n");
    expectedAnswer = 1;

} else if(question == 11) {
    printf("Which animal barks?\n");
    printf("1) Cat\n");
    printf("2) Dog\n");
    printf("3) Fish\n");
    printf("4) Bird\n");
    expectedAnswer = 2;

} else if(question == 12) {
    printf("How many months are in a year?\n");
    printf("1) 10\n");
    printf("2) 11\n");
    printf("3) 12\n");
    printf("4) 13\n");
    expectedAnswer = 3;

} else if(question == 13) {
    printf("What is the largest ocean on Earth?\n");
    printf("1) Atlantic\n");
    printf("2) Pacific\n");
    printf("3) Indian\n");
    printf("4) Arctic\n");
    expectedAnswer = 2;

} else if(question == 14) {
    printf("Which language is primarily used for iPhone apps?\n");
    printf("1) Swift\n");
    printf("2) COBOL\n");
    printf("3) Pascal\n");
    printf("4) BASIC\n");
    expectedAnswer = 1;

} else if(question == 15) {
    printf("What is 9 * 3?\n");
    printf("1) 21\n");
    printf("2) 24\n");
    printf("3) 27\n");
    printf("4) 30\n");
    expectedAnswer = 3;

} else if(question == 16) {
    printf("Which state is Lincoln in?\n");
    printf("1) Kansas\n");
    printf("2) Nebraska\n");
    printf("3) Iowa\n");
    printf("4) Colorado\n");
    expectedAnswer = 2;

} else if(question == 17) {
    printf("What does CPU stand for?\n");
    printf("1) Central Processing Unit\n");
    printf("2) Computer Power User\n");
    printf("3) Central Program Utility\n");
    printf("4) Computer Program Unit\n");
    expectedAnswer = 1;

} else if(question == 18) {
    printf("How many sides does a triangle have?\n");
    printf("1) 2\n");
    printf("2) 3\n");
    printf("3) 4\n");
    printf("4) 5\n");
    expectedAnswer = 2;

} else if(question == 19) {
    printf("Which season comes after summer?\n");
    printf("1) Winter\n");
    printf("2) Spring\n");
    printf("3) Fall\n");
    printf("4) Summer\n");
    expectedAnswer = 3;

} else if(question == 20) {
    printf("What is the chemical symbol for water?\n");
    printf("1) O2\n");
    printf("2) H2O\n");
    printf("3) CO2\n");
    printf("4) NaCl\n");
    expectedAnswer = 2;

} else if(question == 21) {
    printf("Who wrote 'Romeo and Juliet'?\n");
    printf("1) Mark Twain\n");
    printf("2) Charles Dickens\n");
    printf("3) William Shakespeare\n");
    printf("4) Jane Austen\n");
    expectedAnswer = 3;

} else if(question == 22) {
    printf("Which computer language are you using in this program?\n");
    printf("1) Java\n");
    printf("2) Python\n");
    printf("3) C\n");
    printf("4) JavaScript\n");
    expectedAnswer = 3;

} else if(question == 23) {
    printf("How many hours are in a day?\n");
    printf("1) 12\n");
    printf("2) 18\n");
    printf("3) 20\n");
    printf("4) 24\n");
    expectedAnswer = 4;

} else if(question == 24) {
    printf("What is the smallest prime number?\n");
    printf("1) 0\n");
    printf("2) 1\n");
    printf("3) 2\n");
    printf("4) 3\n");
    expectedAnswer = 3;

} else if(question == 25) {
    printf("Which company created the iPhone?\n");
    printf("1) Microsoft\n");
    printf("2) Google\n");
    printf("3) Samsung\n");
    printf("4) Apple\n");
    expectedAnswer = 4;
} else {
        return 0;
    }

    scanf("%d", &actualAnswer);
    if(expectedAnswer == actualAnswer) {
        return 1;
    } else {
        printf("WRONG!! The correct answer was number %d\n", expectedAnswer);
        return 0;
    }

    
 }

 int hardQuestions(int question) {
    int expectedAnswer;
    int actualAnswer;

    if(question == 1) {
        printf("What is the largest moon of Saturn?\n");
        printf("1) Titan\n");
        printf("2) Europa\n");
        printf("3) Ganymede\n");
        printf("4) Triton\n");
        expectedAnswer = 1;

    } else if(question == 2) {
        printf("Which element has the atomic number 74?\n");
        printf("1) Osmium\n");
        printf("2) Tungsten\n");
        printf("3) Platinum\n");
        printf("4) Rhenium\n");
        expectedAnswer = 2;

    } else if(question == 3) {
        printf("Who wrote 'The Brothers Karamazov'?\n");
        printf("1) Leo Tolstoy\n");
        printf("2) Anton Chekhov\n");
        printf("3) Fyodor Dostoevsky\n");
        printf("4) Ivan Turgenev\n");
        expectedAnswer = 3;

    } else if(question == 4) {
        printf("What is the capital of Kazakhstan?\n");
        printf("1) Almaty\n");
        printf("2) Astana\n");
        printf("3) Tashkent\n");
        printf("4) Bishkek\n");
        expectedAnswer = 2;

    } else if(question == 5) {
        printf("Which programming language was developed at Bell Labs by Dennis Ritchie?\n");
        printf("1) Pascal\n");
        printf("2) Ada\n");
        printf("3) C\n");
        printf("4) Fortran\n");
        expectedAnswer = 3;

    } else if(question == 6) {
        printf("What is the derivative of sin(x)?\n");
        printf("1) cos(x)\n");
        printf("2) -sin(x)\n");
        printf("3) tan(x)\n");
        printf("4) -cos(x)\n");
        expectedAnswer = 1;

    } else if(question == 7) {
        printf("Which physicist developed the uncertainty principle?\n");
        printf("1) Schrödinger\n");
        printf("2) Bohr\n");
        printf("3) Heisenberg\n");
        printf("4) Planck\n");
        expectedAnswer = 3;

    } else if(question == 8) {
        printf("Which country has the most natural lakes?\n");
        printf("1) Russia\n");
        printf("2) Canada\n");
        printf("3) United States\n");
        printf("4) Finland\n");
        expectedAnswer = 2;

    } else if(question == 9) {
        printf("What is the hexadecimal representation of decimal 255?\n");
        printf("1) FE\n");
        printf("2) EF\n");
        printf("3) FF\n");
        printf("4) F0\n");
        expectedAnswer = 3;

    } else if(question == 10) {
        printf("Which organelle is known as the powerhouse of the cell?\n");
        printf("1) Nucleus\n");
        printf("2) Ribosome\n");
        printf("3) Golgi Apparatus\n");
        printf("4) Mitochondrion\n");
        expectedAnswer = 4;

    } else if(question == 11) {
        printf("Who painted 'The Persistence of Memory'?\n");
        printf("1) Picasso\n");
        printf("2) Salvador Dali\n");
        printf("3) Monet\n");
        printf("4) Van Gogh\n");
        expectedAnswer = 2;

    } else if(question == 12) {
        printf("Which planet has the shortest day?\n");
        printf("1) Jupiter\n");
        printf("2) Mercury\n");
        printf("3) Mars\n");
        printf("4) Neptune\n");
        expectedAnswer = 1;

    } else if(question == 13) {
        printf("What is the square root of 2025?\n");
        printf("1) 35\n");
        printf("2) 40\n");
        printf("3) 45\n");
        printf("4) 50\n");
        expectedAnswer = 3;

    } else if(question == 14) {
        printf("Which empire built Machu Picchu?\n");
        printf("1) Maya\n");
        printf("2) Aztec\n");
        printf("3) Roman\n");
        printf("4) Inca\n");
        expectedAnswer = 4;

    } else if(question == 15) {
        printf("Which data structure typically uses LIFO ordering?\n");
        printf("1) Queue\n");
        printf("2) Stack\n");
        printf("3) Tree\n");
        printf("4) Graph\n");
        expectedAnswer = 2;

    } else if(question == 16) {
        printf("What is the SI unit of electric resistance?\n");
        printf("1) Volt\n");
        printf("2) Ampere\n");
        printf("3) Ohm\n");
        printf("4) Watt\n");
        expectedAnswer = 3;

    } else if(question == 17) {
        printf("Who discovered penicillin?\n");
        printf("1) Louis Pasteur\n");
        printf("2) Alexander Fleming\n");
        printf("3) Joseph Lister\n");
        printf("4) Robert Koch\n");
        expectedAnswer = 2;

    } else if(question == 18) {
        printf("Which ocean trench is the deepest known point on Earth?\n");
        printf("1) Tonga Trench\n");
        printf("2) Java Trench\n");
        printf("3) Puerto Rico Trench\n");
        printf("4) Mariana Trench\n");
        expectedAnswer = 4;

    } else if(question == 19) {
        printf("What is the time complexity of binary search?\n");
        printf("1) O(n)\n");
        printf("2) O(log n)\n");
        printf("3) O(n log n)\n");
        printf("4) O(1)\n");
        expectedAnswer = 2;

    } else if(question == 20) {
        printf("Which U.S. state was the first to join the Union?\n");
        printf("1) Virginia\n");
        printf("2) Massachusetts\n");
        printf("3) Delaware\n");
        printf("4) Pennsylvania\n");
        expectedAnswer = 3;

    } else if(question == 21) {
        printf("What is the largest internal organ in the human body?\n");
        printf("1) Brain\n");
        printf("2) Liver\n");
        printf("3) Lung\n");
        printf("4) Kidney\n");
        expectedAnswer = 2;

    } else if(question == 22) {
        printf("Which gas makes up most of Earth's atmosphere?\n");
        printf("1) Oxygen\n");
        printf("2) Carbon Dioxide\n");
        printf("3) Nitrogen\n");
        printf("4) Argon\n");
        expectedAnswer = 3;

    } else if(question == 23) {
        printf("Which mathematician is credited with developing calculus along with Newton?\n");
        printf("1) Euler\n");
        printf("2) Leibniz\n");
        printf("3) Gauss\n");
        printf("4) Lagrange\n");
        expectedAnswer = 2;

    } else if(question == 24) {
        printf("What is the rarest naturally occurring element on Earth?\n");
        printf("1) Gold\n");
        printf("2) Francium\n");
        printf("3) Radium\n");
        printf("4) Astatine\n");
        expectedAnswer = 4;

    } else if(question == 25) {
        printf("Which sorting algorithm has an average-case time complexity of O(n log n)?\n");
        printf("1) Bubble Sort\n");
        printf("2) Selection Sort\n");
        printf("3) Merge Sort\n");
        printf("4) Insertion Sort\n");
        expectedAnswer = 3;
    } else {
        return 0;
    }
    scanf("%d", &actualAnswer);
        if(expectedAnswer == actualAnswer) {
            return 1;
        } else {
            printf("WRONG!! The correct answer was number %d\n", expectedAnswer);
            return 0;
        }

}