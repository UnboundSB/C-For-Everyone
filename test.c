//WAP to perform lexical analysis and identify keywords from code
#include <stdio.h>
#include <string.h>

int isKeyword(char *word) {
    char keywords[][10] = {
        "auto", "break", "case", "char", "const", "continue", "default",
        "do", "double", "else", "enum", "extern", "float", "for", "goto",
        "if", "int", "long", "register", "return", "short", "signed",
        "sizeof", "static", "struct", "switch", "typedef", "union",
        "unsigned", "void", "volatile", "while"
    };

    int count = sizeof(keywords) / sizeof(keywords[0]);
    for (int i = 0; i < count; i++) {
        if (strcmp(word, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int isLetter(char ch) {
    return (ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z');
}

int isDigit(char ch) {
    return (ch >= '0' && ch <= '9');
}

int isOperator(char ch) {
    char operators[] = "+-*/%=<>!&|^";
    for (int i = 0; operators[i] != '\0'; i++) {
        if (ch == operators[i])
            return 1;
    }
    return 0;
}

int isWhitespace(char ch) {
    return ch == ' ' || ch == '\t' || ch == '\n';
}

void lexicalAnalyzer(char *code) {
    int i = 0;
    char buffer[100];

    while (code[i] != '\0') {

        // Skip whitespace
        if (isWhitespace(code[i])) {
            i++;
            continue;
        }

        // Keyword or Identifier
        if (isLetter(code[i]) || code[i] == '_') {
            int j = 0;
            while (isLetter(code[i]) || isDigit(code[i]) || code[i] == '_') {
                buffer[j++] = code[i++];
            }
            buffer[j] = '\0';

            if (isKeyword(buffer))
                printf("Keyword: %s\n", buffer);
            else
                printf("Identifier: %s\n", buffer);
        }

        // Number
        else if (isDigit(code[i])) {
            int j = 0;
            while (isDigit(code[i])) {
                buffer[j++] = code[i++];
            }
            buffer[j] = '\0';
            printf("Number: %s\n", buffer);
        }

        // Operator
        else if (isOperator(code[i])) {
            printf("Operator: %c\n", code[i]);
            i++;
        }

        // Separator
        else {
            printf("Separator: %c\n", code[i]);
            i++;
        }
    }
}

int main() {
    char cCode[1000];

    printf("Enter your C code:\n");
    fgets(cCode, sizeof(cCode), stdin);

    lexicalAnalyzer(cCode);
    return 0;
}
