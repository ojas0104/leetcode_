bool isValid(char* s) {

    char stack[10000];
    int top = -1;

    for(int i = 0; s[i] != '\0'; i++) {

        if(s[i] == '(' || s[i] == '[' || s[i] == '{') {

            top++;
            stack[top] = s[i];
        }

        else {

            if(top == -1) {
                return false;
            }

            if((stack[top] == '(' && s[i] == ')') ||
               (stack[top] == '[' && s[i] == ']') ||
               (stack[top] == '{' && s[i] == '}')) {

                top--;
            }

            else {
                return false;
            }
        }
    }

    return top == -1;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna