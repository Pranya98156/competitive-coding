
class Solution {
public:

bool isPrime(int num){
    if(num<=1){
        return false;
    }
    for(int i=2;i<=num/i;i++){
        if(num%i==0){
            return false;
            break;
        }
    }
    return true;
}

    bool completePrime(int num) {
        int temp=num;
        while(temp>0){
            if(!isPrime(temp)){
            return false;
        }
        temp=temp/10;
        }

        int divisor=10;
        while(divisor<=num){
            int suffix=num%divisor;
            if(!isPrime(suffix))
            return false;
        divisor=divisor*10;
        }
        return true;
    }
};
