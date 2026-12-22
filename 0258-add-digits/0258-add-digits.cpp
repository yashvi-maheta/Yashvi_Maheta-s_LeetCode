class Solution {
public:
    int addDigits(int num) {
        int new_num=0;
        do{
            new_num=0;
            while(num>0){
                new_num+=num%10;;
                num=num/10;
            }
            num=new_num;
        }while(new_num/10!=0);
        return new_num;
    }
};