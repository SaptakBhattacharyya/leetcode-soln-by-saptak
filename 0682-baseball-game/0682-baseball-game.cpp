class Solution {
public:
    int calPoints(vector<string>& operations) {
         vector <int> rec;
         int i=0; int s=0;
         for(string s : operations){
            if(s=="+"){
                rec.push_back(rec[i-1]+rec[i-2]);
                i++;
            }
            else if(s=="D"){
                rec.push_back(2*rec[i-1]);
                i++;
            }
            else if(s=="C"){
                rec.pop_back();
               
                i--;
            }
            else{
                rec.push_back(stoi(s));
                
                i++;
            }
         }
        for(int i=0;i<rec.size();i++){
            s+=rec[i];
        }
         return s;
    }
};