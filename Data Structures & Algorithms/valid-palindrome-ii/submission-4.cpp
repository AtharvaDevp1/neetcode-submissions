class Solution {
public:
    bool validPalindrome(string s) {
        int opt1=1,opt2=1;
        int k=1;
        int left = 0,right = s.size()-1;

        /// left move
        while(left<=right){
            if(s[left]==s[right]){
                left++,right--;
            }else if( left+1<=right  && s[left+1]==s[right] ){
                left++;
                if(k==0){
                   opt1=0;
                }
                k=0;
                
            }else{
                opt1=0;
                break;
            }
            }




/// right  move

        k=1;
        left = 0,right = s.size()-1;
        while(left<=right){
            if(s[left]==s[right]){
                left++,right--;
            }else if(left<=right-1 && s[left]==s[right-1] ) {
                right--;
                if(k==0){
                    opt2 = 0;
                }
                k=0;
            }else{
                opt2 = 0;
                   break;
            }
             }

           return  opt1 || opt2;
          

    }
};