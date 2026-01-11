// create a function to determine if a number is prime.
//The function will have one int argument and return 1 if the number is prime or 0 otherwise
//use a simple loop to determine if a given number is prime

int isPrime(int x) {
    //for(int i = 2; i*i <= x; ++i)
    for(int i = 2; i < x - 1; ++i){
        if(x % i == 0)
        return 0;
    }
    return 0;
}

int main() {
    return 0;
}