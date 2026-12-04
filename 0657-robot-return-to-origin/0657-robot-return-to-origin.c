bool judgeCircle(char* moves) {
    int u=0,l=0,r=0,d=0,i=0;
   while(moves[i]!='\0'){
        if(moves[i]=='U'){
            u++;
        }
        else if(moves[i]=='D'){
            d++;
        }
        else if(moves[i]=='L'){
            l++;
        }
        else{
            r++;
        }
        i++;
   } 
   if (u==d && r==l){
    return true;
   }
   else{
    return false;
   }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna