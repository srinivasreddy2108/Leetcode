class Solution {
public:
    string trafficSignal(int timer) {
        int num=timer;
        if(num==0){
            return "Green";
        }
        else if(num==30){
            return "Orange";
        }
        else if(num>30&&num<=90){
            return "Red";
        }
        return "Invalid";
    }
};