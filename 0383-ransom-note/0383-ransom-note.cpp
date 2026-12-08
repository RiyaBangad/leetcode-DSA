class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int arr[26]={0};

        for(int i=0; i<magazine.size();i++)
        {
            arr[magazine[i]-'a']++;
        }
        for(int j=0; j<ransomNote.size();j++)
        {
            arr[ransomNote[j]-'a']--;
        }
        for(int i=0; i<26; i++)
        {
            if(arr[i]<0)
            {
                return false;
            }
        }
        return true;
    }
};