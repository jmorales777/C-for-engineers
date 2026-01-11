//write a function that receives an integer argument and returns the number in reverse order.
//e.g input = 1234, output = 4321

int reverse(int x){
    int result = 0;
    while(x > 0){
        result *= 10;
        result += (x % 10);  // parenthesis so it happens first
        x /= 10; //x = x / 10
    }
    return result;
}

int main(){
    int reverseValue = reverse(1234);
    return 0;
}