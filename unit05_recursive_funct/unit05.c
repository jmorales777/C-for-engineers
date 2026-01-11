int factorialR(int n) {
    if(n <= 1){
        return 1;
    }

   // return n * factorialR(n-1);
   int result = n * factorialR(n-1);
   return result;
}

int factorial(int n) {
    int result = 1;
    for(int i = 2; i <= n; ++i)
    result *= i;
    return result;

}

int main() {
    int f10 = factorial(10);
    int f10R = factorialR(10);
    return 0;
}