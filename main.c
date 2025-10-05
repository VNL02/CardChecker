#include <stdio.h>

int checker(long cardn);
void tipo(int type);
int divider(long digit);
int main_body(void);


const char *money_terminal = 
"\033[32m"
"──────────────────██████────────────────\n"
"─────────────────████████─█─────────────\n"
"─────────────██████████████─────────────\n"
"─────────────█████████████──────────────\n"
"──────────────███████████───────────────\n"
"───────────────██████████───────────────\n"
"────────────────████████────────────────\n"
"────────────────▐██████─────────────────\n"
"────────────────▐██████─────────────────\n"
"──────────────── ▌─────▌────────────────\n"
"────────────────███─█████───────────────\n"
"────────────████████████████────────────\n"
"──────────████████████████████──────────\n"
"────────████████████─────███████────────\n"
"──────███████████─────────███████───────\n"
"─────████████████───██─███████████──────\n"
"────██████████████──────────████████────\n"
"───████████████████─────█───█████████───\n"
"──█████████████████████─██───█████████──\n"
"──█████████████████████──██──██████████─\n"
"─███████████████████████─██───██████████\n"
"████████████████████████──────██████████\n"
"███████████████████──────────███████████\n"
"─██████████████████───────██████████████\n"
"─███████████████████████──█████████████─\n"
"──█████████████████████████████████████─\n"
"───██████████████████████████████████───\n"
"───────██████████████████████████████───\n"
"───────██████████████████████████───────\n"
"─────────────███████████████────────────\n"
"           [Credit Card checker]        \n"
"           [ Uses Luhn algoritm]        \n"
"           [        VNL        ]        \n";


int main(){

    printf("%s", money_terminal);
    while(1){

    if(main_body()){
        break;
    }
    }
}


int checker(long cardn){
        if(cardn/100000000000000<=55 && cardn/100000000000000>=51){
                return 1;
            }
        else if(cardn/100000000000000==34 && cardn/100000000000000==37){
                return 2;
            }
        else if(cardn/1000000000000000== 4){
                return 3;
            }

        else if(cardn < 10000000000000 && cardn/10000000000000==4){
                return 4;
            }
        else{
            return 0;
        }
}

void tipo(int type){
    switch(type){
        case 1:
        printf("The card is a Mastercard\n");
        return;
        case 2:
        printf("The card is a American Express\n");
        return;
        case 3:
        printf("The card is a Visa\n");
        return;
        case 4:
        printf("The card is a Visa\n ");
        return;
    }
}

int divider(long digit){
    int i=0;
    int sum_dig=0;
    int s_dig;

    while(digit>0){
        i++;
        if (i%2==0)
        {
          s_dig=(digit%10)*2;
          if (s_dig>9){
            s_dig=s_dig/10+s_dig%10;
          } 
        }
        else{
          s_dig=digit%10;
        }
        
        digit=digit/10;
        sum_dig+=s_dig;
        printf("\n---------------------");
        printf("%i", sum_dig);
        
    }
    printf("\nFinale: %i\n", sum_dig);

    if(sum_dig%10==0){
        return 1;
    }

    else{
        return 0;
    }
}

int main_body(void){

    int cardtype;
    // cardtype=1 -> Mastercard
    // cardtype=2 -> American Express
    // cardtype=3 -> Visa
    // cardtype=4 -> Visa2

    long cardn;

    int ans;
        while(1){
        printf("Insert Pan Number:\n");
        scanf("%li", &cardn);
        cardtype=checker(cardn);
        if (cardtype){
            break;    
        }
        printf("This is not a credit card number you damn idiot go back to scamming kids in club pinguin\n");
    }

    if(divider(cardn)){
        printf("The card is valid\n");
        tipo(cardtype);
    }
    else {
        printf("The card is not valid\n");
    }

    printf("Do you want to exec the program again? (y,n)\n");
    getchar();
        ans=getchar();
        if (ans=='y' || ans =='Y'){
            return 0;
    }
        else {
            return 1;
    }


    

}