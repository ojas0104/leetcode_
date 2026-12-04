int romanToInt(char* s) {
    int n=0;
    int l=0;
    while(s[l]!='\0'){
        l=l+1;
        }
    for(int i=0;i<l;i++){
        if (s[i] == 'I' && s[i+1] == 'V') { n += 4;i++; }
        else if (s[i] == 'I' && s[i+1] == 'X') { n += 9;i++ ; }
        else if (s[i] == 'X' && s[i+1] == 'L') { n += 40;i++;}
        else if (s[i] == 'C' && s[i+1] == 'D') { n += 400; i++;}
        else if (s[i] == 'C' && s[i+1] == 'M') { n += 900;i++;  }
        else if(s[i]=='X' && s[i+1]=='C'){n=n+90;i=i+1;}
        else if (s[i]=='I'){
            n=n+1;
        }
        else if(s[i]=='V'){
            n=n+5;
        }
         else if(s[i]=='X'){
            n=n+10;
        }
        else if(s[i]=='L'){
            n=n+50;
        }
         else if(s[i]=='C'){
            n=n+100;
        }
         else if(s[i]=='D'){
            n=n+500;
        }
         else if(s[i]=='M'){
            n=n+1000;
        }
    }
    return(n);
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna