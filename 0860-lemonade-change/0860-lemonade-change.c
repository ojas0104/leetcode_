bool lemonadeChange(int* bills, int billsSize) {
    int five=0;
    int ten=0;
    int x=0;
    for(int i=0;i<billsSize;i++){
        x=bills[i];
        if(x==5){
            five++;
            continue;
        }
        else if(x==10){
            if(five>0){
                five--;
            }
            else{
                return false;
            }
            ten++;
        }
        else if(x==20){
            if(five>0&&ten>0){
                five--;
                ten--;
            }
            else if(five>2){
                five=five-3;
            }
            else{
                return false;
            }
        }
    
}
 return true;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna