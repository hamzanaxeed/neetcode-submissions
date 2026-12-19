class Solution {
public:
    string addBinary(string a, string b) {
        string result="";
        int i=a.size()-1;
        int j=b.size()-1;
        int carry=0;

        while(i>=0 && j>=0){

            if(a[i]=='0' &&b[j]=='0'){
                if(!carry)
                    result+='0';
                else{
                    result+='1';
                    carry=0;
                }
            }

            else if((a[i]=='0' &&b[j]=='1')||(a[i]=='1'&&b[j]=='0'))
                {
                if(carry)
                    result+='0';
                else
                    result+='1';
            }
            else
                {
                if(!carry)result+='0';
                else result+='1';

                carry=1;    
                }

                i--;j--;

        }
        while(i>=0){
            if(a[i]=='0'){
                if(carry){
                    carry=0;
                    result+='1';
                }else{
                    result+='0';
                }
            }else{
                if(!carry){
                    result+='1';
                }else{
                    result+='0';
                    carry=1;
                }
            }
            i--;
        }

        while(j>=0){
            if(b[j]=='0'){
                if(carry){
                    carry=0;
                    result+='1';
                }else{
                    result+='0';
                }
            }else{
                if(!carry){
                    result+='1';
                }else{
                    result+='0';
                    carry=1;
                }
            }j--;
        }

        if(carry)result+='1';

        reverse(result.begin(),result.end());
        return result;
    }
};