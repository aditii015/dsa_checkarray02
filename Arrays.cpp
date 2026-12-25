//Check if array is sorted or not
#include <iostream>
using namespace std;

int sortedArray(int arr[], int n){
    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1]){
            return false;
        }
    }
    return true;
}
int main(){
    int arr[] = {1,3,2,3,1,4};
    int n = 6;
    sortedArray(arr , n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    if(sortedArray(arr, n)){
        cout<<"sorted"<<" ";
    }
    else {
        cout<<"not sorted"<<" ";
    }
    return 0;
}

//Find Largest element in unsorted array
int largestElement(int arr[], int n){
    int largest = arr[0];
    for(int i=0;i<n;i++){
         if(arr[i] = largest){
             largest = arr[i];
         }
    }
    return largest;
}

//Left rotate the array by one place
void rotateArray(int arr[], int n){
    int temp = arr[0];
    
    for(int i=1;i<n;i++){
        arr[i-1] = arr[i];
    }
    arr[n-1] = temp;     //{1,2,3,4,5} = {2,3,4,5,1}
}

//Find missing no. in array
int missingNumber(int arr[],int N){
    int xor1=0, xor2=0;
    int n = N-1;
    for(int i=0;i<n;i++){
        xor2=xor2 ^ arr[i];
        xor1=xor1 ^(i+1);
    }
    xor1 = xor1 ^ N;
    return xor1 ^xor2;
}
int main(){
    int arr[] = {1,2,4,5};
    int n = 4;
    int newLength = missingNumber(arr, n);
    cout<<newLength;
    return 0;
}

//Two Sum
string read(int n, int book[], int target){
    sort(book, book+n);
    int left=0;
    int right = n-1;
    while(left<right){
        int sum = book[left]+book[right];
        if(sum==target){
            return "YES";
        }
        else if(sum<target){
            left++;
        }
        else{
            right--;
        }
    }
    return "NO";
}   //cout<<read(n,book,9);  YES  cout<<read(n,book,29);   NO

//Find no. that appears once and others twice
int getSingleElement(int arr[], int n){
    int xOr=0;
    for(int i=0; i<n;i++){
        xOr=xOr ^ arr[i];
    }
    return xOr;
}   //cout<<"Single Element "<<getSingleElement(arr, n);  

//Find no. of subarrays with xor k
int subarrayWithSumK(int arr[], int n, int k) {
    int xr = 0;
    map<int, int> mpp;
    mpp[xr] = 1;  // Initialize for XOR = 0
    int count = 0;
    for (int i = 0; i < n; i++) {
        xr ^= arr[i];
        int x = xr ^ k;
        count += mpp[x];
        mpp[xr]++;
    }
    return count;
}  //cout << subarrayWithSumK(arr, n, k) << endl;   4

//Maximum subarray sum using kadane's algorithm
long long maxSubarraySum(int arr[], int n) {
    long long maxi = LLONG_MIN;
    long long sum = 0;
    int start = 0;
    int ans_start = -1;
    int ans_end = -1;
    for (int i = 0; i < n; i++) {
        if (sum == 0)
            start = i;
        sum += arr[i];
        if (sum > maxi) {
            maxi = sum;
            ans_start = start;
            ans_end = i;
        }
        if (sum < 0)
            sum = 0;
    }
    cout << "Maximum Sum = " << maxi << endl;
    cout << "Start Index = " << ans_start << endl;
    cout << "End Index = " << ans_end << endl;
    cout << "Subarray: ";
    for (int i = ans_start; i <= ans_end; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;  //maxSubarraySum(arr, n) {-2,1,-3,4,-1,2,1,-5,4};  Maximum Sum = 6 Start Index = 3 End Index = 6 Subarray: 4 -1 2 1 
    return maxi;
}

//1929 Concatenation of array
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2*n);
        for(int i=0;i<n;i++){
            ans[i] = nums[i];
            ans[i+n] = nums[i];
        }
        return ans;
    }

//724 Find Pivot index
int pivotIndex(vector<int>& nums) {
        int totalSum = 0;
        for(int num : nums){
            totalSum += num;
        }
        int leftSum = 0;
        for(int i=0;i<nums.size();i++){
            int rightSum = totalSum - leftSum - nums[i];
            if(leftSum==rightSum){
                return i;
            }
            leftSum += nums[i];
        }
        return -1;
    }

//152 Maximun Product subarray
int maxProduct(vector<int>& nums) {
        int maxProd = nums[0];
        int minProd = nums[0];
        int ans = nums[0];
        for(int i=1;i<nums.size();i++){
            if (nums[i]<0){
                swap(maxProd, minProd);
            }
            maxProd = max(nums[i], maxProd * nums[i]);
            minProd = min(nums[i], minProd * nums[i]);
            ans = max(ans, maxProd);
        }
        return ans;
    }

//31 Next Permutation
void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int index = -1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                index = i;
                break;
            }
        }
        if(index == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        for(int i=n-1;i>index;i--){
            if(nums[i]>nums[index]){
                swap(nums[i], nums[index]);
                break;
            }
        }
        reverse(nums.begin() + index + 1, nums.end());      
    }

//414 Third maximum number
    int thirdMax(vector<int>& nums) {
        long first = LONG_MIN;
        long second = LONG_MIN;
        long third = LONG_MIN;
        for(int num : nums){
            if(num==first || num==second || num==third){
                continue;
            }
            if(num>first){
                third = second;
                second = first;
                first = num;
            }
            else if(num>second){
                third = second;
                second = num;
            }
            else if(num>third){
                third = num;
            }
        }
        if(third == LONG_MIN){
            return first;
        }
        return third;
    }

//189 right Rotate the array by k times
void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }

//215 Kth Largest element in an array
int findKthLargest(vector<int>& nums, int k) {
        nth_element(nums.begin(), nums.end() - k, nums.end());
        return nums[nums.size() - k];
}

//118 Pascal's Triangle
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=0;i<numRows; i++){
            vector<int> row(i+1);
            row[0] = 1;
            row[i] = 1;
            for(int j=1; j<i;j++){
                row[j] = ans[i-1][j-1] + ans[i-1][j];
            }
            ans.push_back(row);
        }
        return ans;
    }
};

//145 Postorder Traversal in Binary Tree
void postorder(TreeNode* root, vector<int> &ans){
        if(root == NULL) return;
        postorder(root->left, ans);
        postorder(root->right, ans);
        ans.push_back(root->val);
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        postorder(root, ans);
        return ans;
    }

//102 LevelOrder Traversal 
vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == NULL) return ans;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            vector<int> level;
            for(int i=0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            ans.push_back(level);
        }
        return ans;
    }

//103 ZigZag Traversal
vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == NULL) return ans;
        queue<TreeNode*> q;
        q.push(root);
        bool leftToRight = true;
        while(!q.empty()){
            int size = q.size();
            vector<int> level;
            for(int i=0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            if(!leftToRight){
                reverse(level.begin(), level.end());
            }
            ans.push_back(level);
            leftToRight = !leftToRight;
        }
        return ans;
    }

//199 Right Side View in B.T.
vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root == NULL) return ans;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();            
            for(int i=0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                if(i == size-1){
                    ans.push_back(node->val);
                }
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
        }
        return ans;
    }

//104 Max Depth
int maxDepth(TreeNode* root) {
    if(root == NULL) return 0;
    int left = maxDepth(root->left);
    int right = maxDepth(root->right);
    return 1 + max(left, right);
}

//111 Min Depth 
int minDepth(TreeNode* root) {
        if(root == NULL) return 0;
        int left = minDepth(root->left);
        int right = minDepth(root->right);
    
        if(root->left == NULL) return 1+right;
        if(root->right == NULL) return 1+left;

        return 1 + min(left, right);
    }

//235 LCA in BST
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
         if(root == NULL)
            return NULL;
        if(p->val < root->val && q->val < root->val)
            return lowestCommonAncestor(root->left, p, q);
        if(p->val > root->val && q->val > root->val)
            return lowestCommonAncestor(root->right, p, q);
        return root;
    }

//110 Balanced BT
int height(TreeNode* root){
        if(root==NULL) return 0;
        
        int left = height(root->left);
        if(left == -1) return -1;

        int right = height(root->right);
        if(right == -1) return -1;

        if(abs(left - right) > 1) return -1;

        return 1 + max(left, right);
    }
    bool isBalanced(TreeNode* root) {
        return height(root) != -1;
    }

//543 Diameter of BT
int diameter = 0;
    int height(TreeNode* root){
        if(root == NULL) return 0;
        int left = height(root->left);
        int right = height(root->right);
        diameter = max(diameter, left + right);
        return 1+max(left, right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return diameter; 
    }

//222 Count Complete Tree Nodes
int leftHeight(TreeNode* root){
        int h = 0;
        while(root){
            h++;
            root = root->left;
        }
        return h;
    }
    int rightHeight(TreeNode* root){
        int h = 0;
        while(root){
            h++;
            root = root->right;
        }
        return h;
    }
    int countNodes(TreeNode* root) {
        if(root == NULL) return 0;
        int lh = leftHeight(root);
        int rh = rightHeight(root);
        if(lh == rh)
            return (1 << lh) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }

//112 Path Sum 
 bool hasPathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return 0;
        if(root->left==NULL && root->right==NULL)
            return targetSum == root->val;

        return hasPathSum(root->left, targetSum - root->val) || hasPathSum(root->right, targetSum - root->val);
    }

//257 Binary Tree Paths
void dfs(TreeNode* root, string path, vector<string>& ans){
        if(root == NULL) return;
        if(path.empty())
           path += to_string(root->val);
        else
        path += "->" + to_string(root->val);
        if(root->left == NULL && root->right == NULL){
            ans.push_back(path);
            return;
        }
        dfs(root->left, path, ans);
        dfs(root->right, path, ans);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        dfs(root, "", ans);
        return ans;
    }

//129 Sum Root to leaf Numbers
int dfs(TreeNode* root, int current){
        if(root == NULL) return 0;
        current = current * 10 + root->val;
        if(root->left == NULL && root->right == NULL) return current;
        return dfs(root->left, current) + dfs(root->right, current);
    }
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }

//162 Find Peak Element
int findPeakElement(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        while(low<high){
            int mid = low + (high-low)/2;
            if(nums[mid] < nums[mid+1]){
                low = mid + 1;
            }
            else{
                high = mid;
            }
        }
        return low;
    }

//2643 Find Row with Maximum 1's
vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
       int maxOnes = 0;
        int rowIndex = 0;
       
        for(int i=0;i < mat.size();i++){
            int count = 0;
            for(int j=0;j<mat[i].size();j++){
                if(mat[i][j] == 1) count ++;
            }
            if(count>  maxOnes){
                maxOnes = count;
                rowIndex = i;
            }
        }
        return {rowIndex, maxOnes};
    }


//1021 Remove Outermost Paranthesis
string removeOuterParentheses(string s) {
        string result = "";
        int level = 0;
        for(char ch : s){
            if(ch == '('){
                if(level>0) result += ch;
                level++;
            }
            else if(ch == ')'){
                level--;
                if(level>0) result += ch;
            }
        }
        return result;
    }

//151 Reverse Words in a string
string reverseWords(string s) {
        string result = "";
        int i = s.size()-1;
        while(i >= 0){
            while(i>=0 && s[i] == ' '){
                i--;
            }
            if(i<0) break;
            int end = i;
            while(i >= 0 && s[i] != ' '){
                i--;
            }
            string word = s.substr(i + 1, end - i);
            if(!result.empty()){
                result += " ";
            }
            result += word;
        }
        return result;
    }

//1903 Largest Odd Number in string
string largestOddNumber(string num) {
        for(int i=num.size()-1;i>=0;i--){
            if((num[i]-'0')%2 == 1){
                return num.substr(0, i+1);
            }
        }
        return "";   
    }

//14 Longest Common Prefix
string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        sort(strs.begin(), strs.end());
        string first = strs[0];
        string last = strs[strs.size() - 1];

        int i=0;
        while(i<first.size() && i<last.size() && first[i]==last[i]){
            i++;
        }
        return first.substr(0, i);
    }

//205 Isomorphic Strings
bool isIsomorphic(string s, string t) {
        int m1[256] = {0}, m2[256] = {0};
        int n = s.size();
        for(int i=0;i<n;i++){
            if(m1[s[i]] != m2[t[i]]) return false;
            m1[s[i]]  = i + 1;
            m2[t[i]] = i + 1;
        }
        return true;
    }

//796 Rotate String
 bool rotateString(string s, string goal) {
        if(s.length() != goal.length()) return false;
        string doubled = s + s;
        return doubled.find(goal) != string::npos;
    }

//242 Valid Anagram
bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        int freq[26] = {0};
        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
        }
        for(int i=0;i<t.length();i++){
            freq[t[i]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(freq[i]!= 0) return false;
        }
        return true;
    }

//451 Sort Characters by frequency
unordered_map<char, int> mp;
        for(char ch : s) {
            mp[ch]++;
        }
        vector<pair<int, char>> freq;
        for(auto it : mp) {
            freq.push_back({it.second, it.first});
        }
        sort(freq.begin(), freq.end(),
             [](pair<int, char>& a, pair<int, char>& b) {
                 return a.first > b.first;
             });
        string ans = "";
        for(auto it : freq) {
            int count = it.first;
            char ch = it.second;
            while(count--) {
                ans += ch;
            }
        }
        return ans;
}

//1614 Maximum Nesting Depth of parantheses
int maxDepth(string s) {
        int p = 0;
        int ans = 0;
        for(char ch : s){
            if(ch == '(') p++;
            else if(ch == ')') p--;     
            ans =max(ans, p);
        }
        return ans; 
    }

//13 Roman to Integer
int romanToInt(string s) {
        int res = 0;
        unordered_map<char, int> roman = {{'I',1}, {'V',5}, {'X', 10},
            {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
        for(int i=0;i<s.size()-1;i++){
            if(roman[s[i]] < roman[s[i+1]]){
                res -= roman[s[i]];
            }
            else{
                res += roman[s[i]];
            }
        } 
        return res + roman[s.back()];
    }

//1781 Sum of Beauty of all substrings
int beautySum(string s) {
        int n = s.length();
        int sum = 0;
        for(int i=0;i<n;i++){
            unordered_map<char, int> freq;
            for(int j=i;j<n;j++){
                freq[s[j]]++;          
                int mini = INT_MAX;
                int maxi = INT_MIN;
                for(auto it : freq){
                    mini = min(mini, it.second);
                    maxi = max(maxi, it.second);
                }
                sum += (maxi - mini);
            }
        }
        return sum;
    }

//8  Stirng to Integer(atoi)
int myAtoi(string s) {
        int i=0;
        int n = s.size();
        while(i<n && s[i] == ' '){
            i++;
        }
        int sign = 1;
        if(i<n && (s[i] == '+' || s[i] == '-')){
            if(s[i] == '-'){
                sign = -1;
            }
            i++;
        }
        long long num = 0;
        while(i<n && isdigit(s[i])){
            int digit = s[i] - '0';
            if(num > (INT_MAX - digit)/10){
                if(sign == 1){
                    return INT_MAX;
                }
                return INT_MIN;
            } 
             num = num * 10 + digit;

            i++;
        }
        return sign * num;
    }

//66 Plus One(array)
vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for(int i=n-1;i>=0;i--){
            if(digits[i] < 9){
                digits[i]++;
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }

//136 Single Number(Hash Map)
int singleNumber(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int x : nums)
           mp[x]++;
        for(auto it : mp)
           if(it.second == 1)
               return it.first;           
        return -1;
    }

//169 Single Element(Moore's Voting Algorithm)
int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;
        for(int num : nums){
            if(count == 0) 
                candidate = num;
            if(candidate == num){
                count++;
            }
            else{
                count--;
            }
        }
        return candidate;
    }

//20 Valid Paranthese(stack)
bool isValid(string s) {
        stack<char> st;
        for(char ch : s){
            if(ch == '(' || ch == '{' || ch == '['){
                st.push(ch);
            }
            else{
                if(st.empty()) return false;

                if(ch == ')' && st.top() != '(')
                   return false;
                if(ch == '}' && st.top() != '{')
                   return false;
                if(ch == ']' && st.top() != '[')
                   return false;
                st.pop();
            }
        }
        return st.empty();
    }

//21 Merge Two Sorted Lists
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode current(-1);
        ListNode* tail = &current;

        while(list1 != NULL && list2 != NULL) {
            if(list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            }
            else {
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }
        if(list1 != NULL)
            tail->next = list1;
        if(list2 != NULL)
            tail->next = list2;
        return current.next;
    }

//58 Length of last word(string)
int lengthOfLastWord(string s) {
        int count = 0;
        int i = s.length() - 1;
        while(i >= 0 && s[i] == ' '){
            i--;
        }
        while(i >= 0 && s[i] != ' '){
            count++;
            i--;
        }
        return count;
    }

//28 Find the Index of the first Occurrence in String 
int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        for(int i=0;i<=n-m;i++){
            int j = 0;
            while(j<m && haystack[i+j] == needle[j]){
                j++;
            }
            if(j == m){
                return i;
            }
        }
        return -1;
    }

//125 Valid Palindrome(two pointer)
bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;
        while(left < right){
            while(left < right && !isalnum(s[left]))
               left++;
            while(left < right && !isalnum(s[right]))
               right--;
            if(tolower(s[left]) != tolower(s[right])){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

//206 Reversed Linked List(3 pointer)
ListNode* reverseList(ListNode* head) {
       ListNode* prev = NULL;
       ListNode* temp = head;
    
       while(temp != NULL){
        ListNode* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
       }
       return prev;
    }

//141 Linked List cycle
bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != nullptr && fast -> next != nullptr){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                return true;
            }
        }
        return false;
    }

//142 Linked List cycle II
ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast -> next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast){
                slow = head;

                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }
        return NULL;
    }

//290 Word Pattern
bool wordPattern(string pattern, string s) {
        vector<string> words;
        stringstream ss(s);
        string word;

        while(ss >> word){
            words.push_back(word);
        }
        if(pattern.size() != words.size()){
            return false;
        }
        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        for(int i=0;i<pattern.size();i++){
            char ch = pattern[i];
            string w = words[i];

            if(mp1.count(ch) && mp1[ch] != w)
                return false;
            if(mp2.count(w) && mp2[w] != ch)
                return false;

            mp1[ch] = w;
            mp2[w] = ch; 
        }
        return true;
    }

//234 Palindrome Linked List
ListNode* reverseList(ListNode* head){
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while(curr != nullptr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev= curr;
            curr = next;
        } 
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if(head == nullptr && head->next == nullptr){
            return true;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != nullptr && fast->next->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = reverseList(slow->next);
        ListNode* first = head;
        ListNode* temp = second;

        while(temp != nullptr){
            if(first->val != temp->val){
                return false;
            }
            first = first->next;
            temp = temp->next;
        }
        slow->next = reverseList(second);
        return true;
    }

//19 Remove Nth node from end of LL(slow & fast approach)
ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0, head);
        ListNode* slow  = dummy;
        ListNode* fast = dummy;
        for(int i=0;i<n;i++){
            fast = fast->next;
        }
        while(fast->next != NULL){
            slow = slow->next;
            fast = fast->next;
        }
        slow->next = slow->next->next;
        return dummy->next;
    }

//876 Middle of the linked list
ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

//2095 Delete the Middle Node of LL
ListNode* deleteMiddle(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return NULL;
        }
        ListNode* slow = head;
        ListNode* fast = head->next->next;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* middle = slow->next;
        slow->next = slow->next->next;
        delete middle;
        return head;
    }

//148 Sort List(merge sort)
ListNode* mergeTwoSortedLL(ListNode* list1, ListNode* list2){
        ListNode* dummyNode = new ListNode(-1);
        ListNode* temp = dummyNode;

        while(list1 != NULL && list2 != NULL){
            if(list1->val <= list2->val){
                temp ->next = list1;
                list1 = list1->next;
            }
            else{
                temp->next = list2;
                list2 = list2->next;
            }
            temp = temp -> next;
        }
        if(list1 != NULL){
            temp->next = list1;
        }
        else{
            temp->next = list2;
        }
        return dummyNode->next;
    }

    ListNode* findMiddle(ListNode* head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    ListNode* sortList(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* middle = findMiddle(head);
        ListNode* right = middle->next;
        middle->next = NULL;
        ListNode* left = head;

        left = sortList(left);
        right = sortList(right);
        return mergeTwoSortedLL(left, right);
    }


//2 Add Two Numbers in LL
ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode();
        ListNode* temp = dummy;
    
        int carry = 0;
        while((l1 != NULL || l2 != NULL) || carry){
            int sum = 0;
            if(l1 != NULL){
                sum += l1->val;
                l1 = l1->next;
            }
            if(l2 != NULL){
                sum += l2->val;
                l2 = l2->next;
            }
            sum += carry;
            carry = sum/10;
            ListNode* node = new ListNode(sum % 10);
            temp -> next = node;
            temp = temp->next;
        } 
        return dummy->next;
    }

//5 Longest Palindromic Substring
int expand(string& s, int left, int right){
        while(left >= 0 && right < s.size() && s[left] == s[right]){
            left--;
            right++;
        }
        return right - left - 1;
    }
    string longestPalindrome(string s) {
        int start = 0;
        int maxLen = 0;
        for(int i=0;i<s.size();i++){
            int len1 = expand(s, i, i);
            int len2 = expand(s, i, i+1);

            int len = max(len1, len2);
            if(len > maxLen){
                maxLen = len;
                start = i - (len-1)/2;
            }
        }
        return s.substr(start, maxLen);
    }

//83 Remove Duplicates from Sorted List I
ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = head;
        while(curr != nullptr && curr->next != nullptr){
            if(curr->val == curr->next->val){
                curr->next = curr->next->next;
            }
            else{
                curr = curr->next;
            }
        }
        return head;
    }

//82 Remove Duplicates from Sorted List II
ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prev = dummy;
        ListNode* curr = head;

        while(curr != nullptr){
            if(curr->next != nullptr && curr->val == curr->next->val){
                while(curr->next != nullptr && curr->val == curr->next->val){
                    curr = curr->next;
                }
                prev->next = curr->next;
            }
            else{
                prev = curr;
            }
            curr = curr->next;
        }
        return dummy->next;
    }

//25 Reverse Nodes in K-group(hard problem)
ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* groupPrev = dummy;
        while(true){
            ListNode* kth = getKthNode(groupPrev, k);
            if(!kth) break;

            ListNode* groupNext = kth->next;
            ListNode* prev = groupNext;
            ListNode* curr = groupPrev->next;

            for(int i=0;i<k;i++){
                ListNode* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp; 
            }
            ListNode* temp = groupPrev->next;
            groupPrev->next = kth;
            groupPrev = temp;
        }
        return dummy->next;
    }
    ListNode* getKthNode(ListNode* curr, int k){
        while(curr && k>0){
            curr = curr->next;
            k--;
        }
        return curr;
    }

//50 Pow(x, n) (recursion)
class Solution {
private: 
    double power(double x, long n){
        if(n==0) return 1.0;
        if(n==1) return x;

        if(n%2 == 0){
            return power(x*x, n/2);
        }
        return x * power(x, n-1);
    }
public:
    double myPow(double x, int n) {
        long long num = n;
        if(num < 0){
            return (1.0 / power(x, -1 * num));
        }
        return power(x, num);
    }
};

//17 Letter Combinations of a phone number
class Solution {
public:
    vector<string> result;
    vector<string> letters = {
        "", "", "abc", "def", "ghi", "jkl",
        "mno", "pqrs", "tuv", "wxyz"
    };
    void solve(string& digits, int index, string current){
        if(index == digits.size()){
            result.push_back(current);
            return;
        }
        string comb = letters[digits[index] - '0'];
        for(char ch : comb){
            current.push_back(ch);

            solve(digits, index + 1, current);
            current.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty())
            return {};
        solve(digits, 0, "");
        return result;
    }
};

//100 Same Tree
 bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == NULL && q == NULL) return true;
        if(p==NULL || q==NULL) return false;

        if(p->val != q->val) return false;

        bool left = isSameTree(p->left, q->left);
        bool right = isSameTree(p->right, q->right);
        return left && right;
    }

//101 Symmetric Tree
bool mirror(TreeNode* left, TreeNode* right){
        if(left == NULL && right == NULL) return true;
        if(left == NULL || right == NULL) return false;
        if(left->val != right->val) return false;

        bool outer = mirror(left->left, right->right);
        bool inner = mirror(left->right, right->left);

        return outer && inner;
    }

    bool isSymmetric(TreeNode* root) {
        if(root == NULL) return true;        
        return mirror(root->left, root->right);
    }

//404  Sum of Left Leaves
int sum(TreeNode* root, bool isLeft){
        if(root == NULL) return 0;

        if(isLeft && root->left == NULL && root->right == NULL){
            return root->val;
        }
        return sum(root->left, true) + sum(root->right, false);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        if(root == NULL) return 0;        
        return sum(root->left, true) + sum(root->right, false);
    }

//501 Find Mode in Binary Search Tree
vector<int> ans;
    int currentCount = 0;
    int maxCount = 0;
    int prev = 0;
    bool hasPrev = false;
    void inorder(TreeNode* root){
        if(root == NULL) return;

        inorder(root->left);
        if(!hasPrev || root->val != prev){
            currentCount = 1;
        }else{
            currentCount++;
        }
        prev = root->val;
        hasPrev = true;

        if(currentCount > maxCount){
            maxCount = currentCount;
            ans.clear();
            ans.push_back(root->val);
        }else if(currentCount == maxCount){
            ans.push_back(root->val);
        }
        inorder(root->right);
    }
    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }

//236 Lowest Common Ancestor of a Binary Tree
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == NULL) return NULL;
        if(root == p || root == q) return root;
    
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if(left && right){
            return root;
        }
        if(left != NULL){
            return left;
        }
        return right;
    }

//617 Merge Two Binary Trees
TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL) return root2;
        if(root2 == NULL) return root1;

        root1->val += root2->val;

        root1->left = mergeTrees(root1->left, root2->left);
        root1->right = mergeTrees(root1->right, root2->right);
        return root1;
    }

//113 Path Sum II (BT)
void dfs(TreeNode* root, int targetSum, vector<int>& path, vector<vector<int>>& ans){
        if(root == NULL) return;
        path.push_back(root->val);
        targetSum -= root->val;

        if(root->left == NULL && root->right == NULL){
            if(targetSum == 0){
               ans.push_back(path);
            }
            path.pop_back();
            return;
        }   
        dfs(root->left, targetSum, path, ans);
        dfs(root->right, targetSum, path, ans);
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> path;

        dfs(root, targetSum, path, ans);
        return ans;
    }

//662 Maximum Width of Binary tree(queue)
int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;

        queue<pair<TreeNode* , long long>> q;
        q.push({root, 0});
        long long ans = 0;

        while(!q.empty()){
            int levelSize = q.size();
            long long first = q.front().second;
            long long last = first;

            for(int i=0;i<levelSize;i++){
                auto[node, pos] = q.front();
                q.pop();

                pos -= first;
                last = pos;
                if(node->left){
                    q.push({node->left, 2*pos + 1});
                }
                if(node->right){
                    q.push({node->right, 2*pos + 2});
                }
            }
            ans = max(ans, last + 1);
        }
        return ans;
    }

//105 Construct Binary Tree from Preorder and Inorder Traversal(hashMap)
    unordered_map<int, int> mp;
    TreeNode* build(vector<int>& preorder, int preStart, int preEnd, int inStart, int inEnd){
        if(preStart > preEnd || inStart > inEnd){
            return NULL;
        }
        int rootValue = preorder[preStart];
        TreeNode* root = new TreeNode(rootValue);

        int rootIndex = mp[rootValue];
        int leftSize = rootIndex - inStart;
        root->left = build(preorder, preStart + 1, preStart+leftSize, inStart, rootIndex-1);
        root->right = build(preorder, preStart+leftSize+1, preEnd, rootIndex+1, inEnd);

        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }
        return build(preorder,0,preorder.size()-1,0,inorder.size()-1);
    }

//515 Find Largest Value in Each Tree Row(queue)
vector<int> largestValues(TreeNode* root) {
        vector<int> ans;
        queue<TreeNode*> q;

        if(root == NULL) return ans;
        q.push(root);
        while(!q.empty()){
            int levelSize = q.size();
            int maxValue = q.front()->val;
            
            for(int i=0;i<levelSize;i++){
                TreeNode* node = q.front();
                q.pop();

                maxValue = max(maxValue, node->val);
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
            ans.push_back(maxValue);
        }
        return ans;
    }

//1161 Maximum Level Sum of a Binary Tree
int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        int currentLevel = 1;
        int ansLevel = 1;
        int maxSum = INT_MIN;

        while(!q.empty()){
            int levelSize = q.size();
            int levelSum = 0;

            for(int i=0;i<levelSize;i++){
                TreeNode* node = q.front();
                q.pop();

                levelSum += node->val;
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
            if(levelSum > maxSum){
                maxSum = levelSum;
                ansLevel = currentLevel;
            }
            currentLevel++;
        }
        return ansLevel;
    }

//124 Binary Tree Maximun Path Sum
int dfs(TreeNode* root, int& maxSum){
        if(root == NULL) return 0;

        int left = dfs(root->left, maxSum);
        int right = dfs(root->right, maxSum);

        left = max(left, 0);
        right = max(right, 0);

        int currentPath = left + root->val + right;
        maxSum = max(maxSum, currentPath);
        return root->val + max(left, right);
    }
    int maxPathSum(TreeNode* root) {
        int maxSum = INT_MIN;
        dfs(root, maxSum);
        return maxSum;
    }

//217 Contains Duplicates(set)
bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;

        for(int i=0;i<n;i++){
            if(st.find(nums[i]) != st.end()){
                return true;
            }
            st.insert(nums[i]);
        }
        return false;
    }

//26 Remove Duplicates from Sorted Array 
//Bruteforce
int removeDuplicates(vector<int>& nums){
    int n = nums.size();
    vector<int> temp;

    for(int i=0;i<n;i++){
        if(i == n-1 || nums[i] != nums[j]){
            temp.push_back(nums[i]);
        }
    }
    for(int i=0;i<temp.size();i++){
        nums[i] = temp[i];
    }
    return temp.size();
}
//optimal
 int removeDuplicates(vector<int>& nums) {
        if(nums.size()==0) return 0;

        int slow=0;
        for(int fast=1;fast<nums.size();fast++){
            if(nums[fast] != nums[slow]){
                slow++;
                nums[slow] = nums[fast];
            }
        }
        return slow + 1;
 }

//88 Merge Sorted Array
//Bruteforce
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> temp;

        for(int i=0;i<m;i++){
            temp.push_back(nums1[i]);
        }
        for(int i=0;i<n;i++){
            temp.push_back(nums2[i]);
        }
        sort(temp.begin(), temp.end());
        for(int i=0;i<m+n;i++){
            nums1[i] = temp[i];
        }
    }
//Optimal
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m-1;
        int j = n-1;
        int k = m+n-1;

        while(i>=0 && j>=0){
            if(nums1[i] > nums2[j]){
                nums1[k] = nums1[i];
                i--;
            }else{
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }
        while(j>=0){
            nums1[k] = nums2[j];
            j--;
            k--;
        }
    }

//560 Subarray Sum Equals K
//Bruteforce
int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        for(int i=0;i<nums.size();i++){
            int currSum = 0;
            for(int j=i;j<nums.size();j++){
                currSum += nums[j];

                if(currSum == k){
                    count++;
                } 
            }
        }
        return count;
    }
//Optimal
int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;
        int count = 0;
        int sum = 0;

        for(int i=0;i<nums.size();i++){
            sum += nums[i];
            int totalSum = sum - k;
            if(mp.find(totalSum) != mp.end()){
                count += mp[totalSum];
            }
            mp[sum]++;
        }
        return count;
    }

//238 Product of Array Except Self
//Bruteforce(TLE)
vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;

        for(int i=0;i<nums.size();i++){
            int pdt = 1;
            for(int j=0;j<nums.size();j++){
                if(i != j){
                    pdt *= nums[j];
                }
            }
            ans.push_back(pdt);
        }
        return ans;
    }
//Optimal(prefix + suffix)
vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size());
        int prefix = 1;

        for(int i=0;i<nums.size();i++){
           ans[i] = prefix;
           prefix *= nums[i];
        }
        int suffix = 1;
        for(int i=nums.size() - 1;i >= 0;i--){
            ans[i] *= suffix;
            suffix *= nums[i];
        }
        return ans;
    }

//75 Sort Colors(Dutch National Flag Algo)
void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high){
            if(nums[mid] == 0){
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }

//11 Container with Most Water
//Bruteforce
int maxArea(vector<int>& height) {
        int area = 0;

        for(int i=0;i<height.size();i++){
            for(int j=i+1;j<height.size();j++){
                int width = j - i;
                int waterHeight = min(height[i], height[j]);

                int currentArea = width * waterHeight;

                area = max(area, currentArea);
            }
        }
        return area;
    }
//Optimal(two pointer)
int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int area = 0;

        while(left < right){
            int width = right - left;
            int waterHeight = min(height[left], height[right]);
            int currentArea = width * waterHeight;
            area = max(area, currentArea);

            if(height[left] < height[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }

//56 Merge Intervals(O(nlong))
vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        vector<int> current = intervals[0];

        for(int i=0;i<intervals.size();i++){
            if(intervals[i][0] <= current[1]){
                current[1] = max(current[1], intervals[i][1]);
            }else{
                ans.push_back(current);
                current = intervals[i];
            }
        }
        ans.push_back(current);
        return ans;
}

//153 Find Minimum in Rotated Sorted Array
//Bruteforce
int findMin(vector<int>& nums) {
        int minVal = nums[0];

        for(int i=0;i<nums.size();i++){
            minVal = min(minVal, nums[i]);
        }
        return minVal;
    }
//Optimal(Binary Search)
int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;

        while(left< right){
            int mid = (left+right)/2;

            if(nums[mid] > nums[right]){
                left = mid+1;
            }
            else{
                right = mid;
            }
        }
        return nums[left];
    }

//42 Trapping Rain water(hard level)
//Bruteforce(TLE)
int trap(vector<int>& height) {
        int total = 0;
        for(int i=0;i<height.size();i++){
            int leftMax = 0;
            for(int j=0;j<=i;j++){
                leftMax = max(leftMax, height[j]);
            }
            int rightMax = 0;
            for(int j=i;j<height.size();j++){
                rightMax = max(rightMax, height[j]);
            }
            int water = min(leftMax, rightMax) - height[i];
            total += water;
        }
        return total;
    }
//Optimal(two pointer)
int trap(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;

        int leftMax = 0;
        int rightMax = 0;

        int total = 0;
        while(left <= right){
            if(leftMax <= rightMax){
                if(height[left] >= leftMax){
                    leftMax = height[left];
                }
                else{
                    total += leftMax - height[left];
                }
                left++;
            }
            else{
                if(height[right] >= rightMax){
                    rightMax = height[right];
                }
                else{
                    total += rightMax - height[right];
                }
                right--;
            }
        }
        return total;            
    }

//347 Top K Frequent Elements
//Bruteforce
vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        vector<pair<int, int>> freq;
        for(auto it : mp){
            freq.push_back({it.second, it.first});
        }
        sort(freq.rbegin(), freq.rend());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(freq[i].second);
        }
        return ans;
    }
//Optimal(hash map + min heap)
vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for(auto it : mp){
            pq.push({it.second, it.first});
            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<int> ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }

//739 Daily Temperatures
//Bruteforce
vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans(temperatures.size(), 0);

        for(int i=0;i<temperatures.size();i++){
            for(int j=i+1;j<temperatures.size();j++){
                if(temperatures[j] > temperatures[i]){
                    ans[i] = j-i;
                    break;
                }
            }
        }
        return ans;
    }
//Optimal(using stack)
vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans(temperatures.size(), 0);
        stack<int> st;

        for(int i=0;i<temperatures.size();i++){
            while(!st.empty() && temperatures[i] > temperatures[st.top()]){
                int prev = st.top();
                st.pop();

                ans[prev] = i - prev;
            }
            st.push(i);
        }
        return ans;
    }

//155 Min Stack
class MinStack {
    stack<int> st;
    stack<int> minSt;
public:
    MinStack() {      
    }    
    void push(int value) {
        st.push(value);
        if(minSt.empty()){
            minSt.push(value);
        }else{
            minSt.push(min(value, minSt.top()));
        }
    }   
    void pop() {
        st.pop();
        minSt.pop();
    }    
    int top() {
        return st.top();
    }
    int getMin() {
        return minSt.top();
    }
};

//150 Evaluate Reverse Polish Notation
int evalRPN(vector<string>& tokens) {
       stack<int> st;
        for(int i = 0; i < tokens.size(); i++) {
            if(tokens[i] != "+" &&
               tokens[i] != "-" &&
               tokens[i] != "*" &&
               tokens[i] != "/") {

               st.push(stoi(tokens[i]));
            }
            else {
               int a = st.top();
               st.pop();
               int b = st.top();
               st.pop();
               int result;

                if(tokens[i] == "+") {
                   result = b + a;
                }
                else if(tokens[i] == "-") {
                   result = b - a;
                }
                else if(tokens[i] == "*") {
                   result = b * a;
                }
                else {
                   result = b / a;
                }
                st.push(result);
            }
        }
        return st.top();
    }

//853 Car Fleet
int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> st;
        vector<pair<int, int>> cars;

        for(int i=0;i<position.size();i++){
            cars.push_back({position[i], speed[i]});
         
        }
        sort(cars.begin(), cars.end(), greater<pair<int,int>>());
        for(auto car : cars){
            int pos = car.first;
            int spd = car.second;

            double time = (double)(target-pos) / spd;
            if(st.empty() || time > st.top()){
                st.push(time);
            }
        }
        return st.size();
    }

//84 Largest Rectangle in Histogram
int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int maxArea = 0;
        int currentHeight;

        for(int i=0;i<=heights.size();i++){
            if(i == heights.size()){
                currentHeight = 0;
            }else{
                currentHeight = heights[i];
            }
            while(!st.empty() && currentHeight < heights[st.top()]){
                int height = heights[st.top()];
                st.pop();

                int width;
                if(st.empty()){
                    width = i;
                }else{
                    width = i - st.top()-1;
                }
                int area = height * width;
                maxArea = max(maxArea, area);
            }
            st.push(i);
        }
        return maxArea;
    }

//33 Search in Rotated Sorted Array(binary search)
int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size()-1;

        while(left <= right){
            int mid = (left+right) / 2;
            if(nums[mid] == target){
                return mid;
            }
            if(nums[left] <= nums[mid]){
                if( nums[left] <= target && target < nums[mid]){
                    right = mid-1;
                }else{
                    left = mid+1;
                }
            }else{
                if(nums[mid] < target && target <= nums[right]){
                    left = mid+1;
                }else{
                    right = mid-1;
                }
            }
        }
        return -1;
    }

//81 Search in Rotated Sorted Array II
bool search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size()-1;

        while(left <= right){
            int mid = (left + right)/2;
            if(nums[mid] == target){
                return true;
            }
            if(nums[left] == nums[mid] && nums[mid] == nums[right]){
                left++;
                right--;
            }
            else if(nums[left] <= nums[mid]){
                if(nums[left] <= target && target < nums[mid]){
                    right =  mid-1;
                }else{
                    left = mid+1;
                }
            }else{
                if(nums[mid] < target && target <= nums[right]){
                    left = mid+1;
                }else{
                    right = mid-1;
                }
            }
        }
        return false;
    }

//76 Minimum Window Substring(Variable Sliding Window + Hash Map)
string minWindow(string s, string t) {
        unordered_map<char, int> required;
        unordered_map<char, int> current;

        for(char c : t){
            required[c]++;
        }
        int left = 0;
        int matched = 0;
        int needCount = required.size();

        int minLen = INT_MAX;
        int start = 0;
        for(int right = 0;right < s.size(); right++){
            char c = s[right];
            current[c]++;

            if(required.count(c) && current[c] == required[c]){
                matched++;
            }
            while(matched == needCount){
                int len = right - left + 1;
                if(len < minLen){
                    minLen = len;
                    start = left;
                }
                char leftChar = s[left];

                if(required.count(leftChar) && current[leftChar] == required[leftChar]){
                    matched--;
                }
                current[leftChar]--;
                left++;
            }
        }
        if(minLen == INT_MAX){
            return "";
        }
        return s.substr(start, minLen);
    }

//16 3Sum Closest(Sort + two pointers)
int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans = nums[0]+nums[1]+nums[2];

        for(int i=0;i<nums.size()-2;i++){
            int j = i+1;
            int k = nums.size()-1;
            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(abs(sum - target) < abs(ans-target)){
                    ans = sum;
                }
                if(sum < target){
                    j++;
                }else if(sum > target){
                    k--;
                }else{
                    return sum;
                }
            }
        }
        return ans;
    }

//424 Longest Repeating Character Replacement(sliding window)
int characterReplacement(string s, int k) {
        int freq[26] = {0};
        int left = 0;
        int maxFreq = 0;
        int ans = 0;
        for(int right = 0;right<s.size();right++){
            freq[s[right] - 'A']++;
            maxFreq = max(maxFreq, freq[s[right] - 'A']);

            while((right - left + 1) - maxFreq > k){
                freq[s[left] - 'A']--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }

//209 Minimum Size Subarray Sum(sliding-window)
int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int sum = 0;
        int ans = INT_MAX;

        for(int right=0;right<nums.size();right++){
            sum += nums[right];
            while(sum >= target){
                ans = min(ans, right - left + 1);
                sum -= nums[left];
                left++;
            }
        }
        return ans == INT_MAX ? 0 : ans;
    }

//875 Koko Eating Bananas
//Bruteforce(TLE)
int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = *max_element(piles.begin(), piles.end());
        for(int k=1;k<=maxPile;k++){
            long long hours = 0;
            for(int pile : piles){
                hours += (pile + k - 1)/k;
            }
            if(hours <= h){
                return k;
            }
        }
        return maxPile;
    }
//Optimal (Binary Search)
int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = *max_element(piles.begin(), piles.end());
        int left = 1;
        int right = maxPile;
        while(left <= right){
            int mid = (left + right)/2;
            long long hours = 0;
            for(int pile : piles){
               hours += (pile + mid - 1)/mid;
            }
            if(hours > h){
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }
        return left;
    }

//567 Permutation in String
//Bruteforce
 bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        int windowSize = s1.length();

        for(int i=0;i<=s2.length() - windowSize;i++){
            string window = s2.substr(i, windowSize);

            int freq1[26] = {};
            for(char c : s1){
                freq1[c - 'a']++;
            }
            int freq2[26] = {};
            for(char c : window){
                freq2[c - 'a']++;
            }
            if(equal(freq1, freq1+26, freq2)){
                return true;
            }
        }
        return false;
    }
//Optimal
bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        int windowSize = s1.length();

        int freq1[26] = {};
        for(char c : s1){
            freq1[c - 'a']++;
        }
        int freq2[26] = {};
        for(int i=0;i<windowSize;i++){
            freq2[s2[i] - 'a']++;
        } 
        if(equal(freq1, freq1+26, freq2)){
            return true;
        }
        int left = 0;
        int right = windowSize;
        while(right < s2.length()){
            freq2[s2[left] - 'a']--;
            freq2[s2[right] - 'a']++;

            left++;
            right++;

            if(equal(freq1, freq1+26, freq2)){
               return true;
            }
        } 
        return false;      
    }

//438 Find ALL Anagrams in a String
vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        if(p.length() > s.length()){
            return ans;
        }
        int windowSize = p.length();
        int freq1[26] = {};
        for(char c : p){
            freq1[c - 'a']++;
        }
        int freq2[26] = {};
        for(int i=0;i<windowSize;i++){
            freq2[s[i] - 'a']++;
        }
        if(equal(freq1, freq1 + 26, freq2)){
            ans.push_back(0);
        }
        int left = 0;
        int right = windowSize;

        while(right < s.length()){
            freq2[s[left] - 'a']--;
            freq2[s[right] - 'a']++;

            left++;
            right++;
            if(equal(freq1, freq1 + 26, freq2)){
                ans.push_back(left);
            }
        }
        return ans;
    }

//344 Reverse String(two pointer optimal)
void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size() - 1;

        while(left < right){
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }

//387 First Unique Character in a string
//Bruteforce(TLE)
int firstUniqChar(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            int count = 0;
            for(int j=0;j<n;j++){
                if(s[i] == s[j]){
                    count++;
                }
            }
            if(count == 1){
                return i;
            }
        }
        return -1;
    }
//Optimal
int firstUniqChar(string s) {
        int freq[26] = {};
        for(char c : s){
            freq[c - 'a']++;
        }
        for(int i=0;i<s.size();i++){
            if(freq[s[i] - 'a'] == 1){
                return i;
            }
        }
        return -1;
    }

//443 String Compression(read + write pointer)
int compress(vector<char>& chars) {
        int n = chars.size();

        int read = 0;
        int write = 0;
        while(read < n){
            char current = chars[read];
            int j = read;
            while(j < n && chars[j] == current){
                j++;
            }
            int count = j - read;
            chars[write++] = current;

            if (count > 1) {
               string countStr = to_string(count);

                for (char c : countStr) {
                   chars[write++] = c;
                }
            }
            read = j;
        }
        return write;
    }

//42 Group Anagrams(optimal - hash map)
vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for(string word : strs){
            string key = word;
            sort(key.begin(), key.end());
            mp[key].push_back(word);
        }
        vector<vector<string>> ans;
        for (auto& entry : mp){
            ans.push_back(entry.second);
        }
        return ans;
    }

//392 Is Subsequence(optimal - two pointer)
bool isSubsequence(string s, string t) {
        int i = 0;
        int j = 0;
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
              i++;
            }
            j++;
        }
        return i == s.size();
    }

//409 Longest Palindrome
int longestPalindrome(string s) {
        unordered_map<char, int> freq;
        for(char c : s){
            freq[c]++;
        }
        int length = 0;
        bool hasOdd = false;
        for (auto& entry : freq) {
            int count = entry.second;

            length += (count / 2) * 2;
            if (count % 2 == 1) {
               hasOdd = true;
            }
        }
        if (hasOdd) {
            length++;
        }
        return length;
    }

//345 Reverse Vowels of a String(two pointer)
bool isVowel(char c){
        return c == 'a' || c == 'e' || c == 'i' ||
               c == 'o' || c == 'u' ||
               c == 'A' || c == 'E' || c == 'I' ||
               c == 'O' || c == 'U';
    }
    string reverseVowels(string s) {
        int left = 0;
        int right = s.size()-1;

        while(left < right){
            while( left < right && !isVowel(s[left])){
                left++;
            }
            while(left < right && !isVowel(s[right])){
                right--;
            }
            swap(s[left], s[right]);
            left++;
            right--;
        }
        return s;   
    }

//459 Repeated Substring Pattern 
//bruteforce
bool repeatedSubstringPattern(string s) {
        int n = s.size();
        for(int len = 1;len < n;len++){
            if(n % len != 0){
                continue;
            }
            string pattern = s.substr(0, len);
            bool match = true;
            for(int i=0;i<n;i++){
                if(s[i] != pattern[i % len]){
                    match = false;
                    break;
                }
            }
            if(match){
                return true;
            }
        }
        return false;
    }
//optimal
bool repeatedSubstringPattern(string s) {
        int n = s.size();
        return (s + s).find(s, 1) != n;
    }

//3550 Smallest Index with Digit Sum equal to Index
int smallestIndex(vector<int>& nums) {
        int ans = -1;
        for(int i=0;i<nums.size();i++){
            int sum = 0;
            int x = nums[i];

            while(x>0){
                sum += x % 10;
                x /= 10;
            }
            if(sum == i) return i;
        }
        return -1;
    }

//557 Reverse words in String III
string reverseWords(string s) {
        int start = 0;

        for(int i=0;i<=s.size();i++){
            if(i == s.size() || s[i] == ' '){
                reverse(s.begin() + start, s.begin() + i);
                start = i + 1;
            }
        }
        return s;
    }

//791 Custom Sort String(map)
string customSortString(string order, string s) {
        string ans = "";
        int freq[26] = {0};
    
        for(char c : s){
            freq[c - 'a']++;
        }
        for(char c : order){
            while(freq[c - 'a'] > 0){
                ans += c;
                freq[c - 'a']--;
            }
        }   
        for(int i=0;i<26;i++){
            while(freq[i] > 0){
                ans += char('a' + i);
                freq[i]--;
            }
        }
        return ans;
    }

//647 Palindromic Substring
//bruteforce
bool isPalindrome(string& s, int left, int right){
        while(left < right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int count = 0;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPalindrome(s,i,j)){
                    count++;
                }
            }
        }
        return count;
    }
//optimal(Expand Around Center - odd & even)
int countSubstrings(string s) {
        int n = s.size();
        int count = 0;

        for(int i=0;i<n;i++){
            int left = i;
            int right = i;
            while(left >= 0 && right < n && s[left] == s[right]){
                count++;
                left--;
                right++;
            }
            left = i;
            right = i+1;
            while(left >= 0 && right < n && s[left] == s[right]){
                count++;
                left--;
                right++;
            }
        }
        return count;
    }

//394 Decode String
//optimal(stack)
string decodeString(string s) {
        stack<int> nums;
        stack<string> strs;

        string curr = "";
        int num = 0;
        for(char c : s){
            if(isdigit(c)){
                num = num * 10 + (c - '0');
            }else if(c == '['){
                nums.push(num);
                strs.push(curr);

                num = 0;
                curr = "";
            }else if(c == ']'){
                int repeat = nums.top();
                nums.pop();

                string previous = strs.top();
                strs.pop();

                string temp = "";

                for(int i=0;i<repeat;i++){
                    temp += curr;
                }
                curr = previous + temp;
            }else{
                curr += c;
            }
        }
        return curr;
    }

//844 Backspace String Compare
//bruteforce(stack)
string buildString(string s){
        string result;
        for(char c : s){
            if(c == '#'){
                if(!result.empty()){
                    result.pop_back();
                }
            }
            else{
                result.push_back(c);
            }
        }
        return result;
    }
    bool backspaceCompare(string s, string t) {
        return buildString(s) == buildString(t);
    }
//optimal
bool backspaceCompare(string s, string t) {
        int i = s.size() - 1;
        int j = t.size() - 1;

        int skipS = 0;
        int skipT = 0;
        while(i >= 0 || j >= 0){
            while(i >= 0){
                if(s[i] == '#'){
                   skipS++;
                   i--;
                }else if(skipS > 0){
                   skipS--;
                   i--;
                }else{
                   break;
                }
            }
            while(j >= 0){
                if(t[j] == '#'){
                    skipT++;
                    j--;
                }else if(skipT > 0){
                    skipT--;
                    j--;
                }else{
                    break;
                }
            }
            if(i<0 && j<0)
                return true;

            if(i<0 || j<0)
                return false;

            if(s[i] != t[j])
                return false;

           i--;
           j--;
        }
        return true;
    }

//1657 Determine if Two Strings are Close
bool closeStrings(string word1, string word2) {
        int freq1[26] = {0};
        int freq2[26] = {0};

        for(char c : word1){
            freq1[c - 'a']++;
        }
        for(char c : word2){
            freq2[c - 'a']++;
        }
        for(int i=0;i < 26;i++){
            if((freq1[i] == 0) != (freq2[i] == 0)){
                return false;
            }
        }
        sort(freq1, freq1 + 26);
        sort(freq2, freq2 + 26);
        for(int i=0;i<26;i++){
            if(freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
    }

//316 Remove Duplicate Letters
//bruteforce(memory limit exceeded)
    string ans = "";
    void generate(string &s, int index, string current){
        if(index == s.size()){
            bool seen[26] = {false};
            for(char c : current) {
                if(seen[c - 'a'])
                    return;

                seen[c - 'a'] = true;
            }
            bool present[26] = {false};
            for(char c : s)
                present[c - 'a'] = true;

            for(char c : current) {
                present[c - 'a'] = false;
            }
            for(int i = 0; i < 26; i++) {
                if(present[i])
                    return;
            }
            if(ans == "" || current < ans)
                ans = current;

            return;
        }
        current += s[index];
        generate(s, index + 1, current);

        current.pop_back();
        generate(s, index + 1, current);
    }
    string removeDuplicateLetters(string s) {
        generate(s, 0, "");
        return ans;
    }
//optimal(stack)
string removeDuplicateLetters(string s) {
        int freq[26] = {0};

        for(char c : s){
            freq[c - 'a']++;
        }
        bool used[26] = {false};
        stack<char> st;

        for(char c : s){
            freq[c - 'a']--;

            if(used[c - 'a']){
                continue;
            }
            while(!st.empty()  && st.top() > c && freq[st.top() - 'a'] > 0){
                used[st.top() - 'a'] = false;
                st.pop();
            } 
            st.push(c);
            used[c - 'a'] = true;
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

//657 Robot Return to Origin
bool judgeCircle(string moves) {
        int x = 0;
        int y = 0;

        for(char c : moves){
            if(c == 'U'){
                y++;
            }else if(c == 'D'){
                y--;
            }else if(c == 'L'){
                x--;
            }else if(c == 'R'){
                x++;
            }
        }
        return x == 0 && y == 0;
    }

//925 Long Pressed Name (two pointers)
bool isLongPressedName(string name, string typed) {
        int i = 0;
        int j = 0;
        while(j < typed.size()){
            if(i < name.size() && name[i] == typed[j]){
                i++;
                j++;
            }else if(j > 0 && typed[j] == typed[j-1]){
                j++;
            }else{
                return false;
            }
        }
        return i == name.size();
    }

//383 Ransom Note
//bruteforce
bool canConstruct(string ransomNote, string magazine) {
        for(char c : ransomNote){
            int pos = magazine.find(c);
            if(pos == string::npos){
                return false;
            }
            magazine.erase(pos, 1);
        }
        return true;
    }
//optimal
bool canConstruct(string ransomNote, string magazine) {
        int freq[26] = {0};
        for(char c : magazine){
            freq[c - 'a']++;
        }
        for(char c : ransomNote){
            freq[c - 'a']--;

            if(freq[c - 'a'] < 0){
                return false;
            }
        }
        return true;
    }

//389 Find the Difference
//bruteforce
char findTheDifference(string s, string t) {
        vector<bool> used(s.size(), false);
        for(int i=0;i<t.size();i++){
            bool found = false;
            for(int j=0;j<s.size();j++){
                if(!used[j] && t[i] == s[j]){
                    used[j] = true;
                    found = true;
                    break;
                }
            }
            if(!found){
                return t[i];
            }
        }
        return ' ';
    }
//optimal
char findTheDifference(string s, string t) {
        int freq1[26] = {0};
        int freq2[26] = {0};
        for(char c : s){
            freq1[c - 'a']++;
        }    
        for(char c : t){
            freq2[c - 'a']++;
        }
        for(int i=0;i<26;i++){
            if(freq1[i] != freq2[i]){
                return 'a' + i;
            }
        }
        return ' ';
    }

//1768 Merge Stirngs Alternatively
string mergeAlternately(string word1, string word2) {
        string ans = "";
        int i = 0;
        while(i < word1.size() && i < word2.size()){
            ans += word1[i];
            ans += word2[i];
            i++;
        }
        while(i < word1.size()){
            ans += word1[i];
            i++;
        }
        while(i < word2.size()){
            ans += word2[i];
            i++;
        }
        return ans;
    }

//680 Valid Palindrome II
//bruteforce(TLE)
bool isPalindrome(string s){
        int left = 0;
        int right = s.size() - 1;
        while(left < right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        if(isPalindrome(s)){
            return true;
        }
        for(int i=0;i<s.size();i++){
            string ans = "";

            for(int j=0;j<s.size();j++){
                if(j != i){
                    ans += s[j];
                }
            }
            if(isPalindrome(ans)){
                return true;
            }
        }
        return false;
    }
//optimal(two pointers)
bool check(string &s, int left, int right){
        while(left < right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;
        while(left < right) {
            if(s[left] != s[right]) {
                return check(s, left + 1, right) ||
                    check(s, left, right - 1);
            }
            left++;
            right--;
        }
        return true;
    }

//415 Add Strings
string addStrings(string num1, string num2) {
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        int carry = 0;
        string ans = "";

        while(i >= 0 || j >= 0){
            int digit1 = 0; 
            int digit2 = 0;
            if(i >= 0){
                digit1 = num1[i] - '0';
            }
            if(j >= 0){
                digit2 = num2[j] - '0';
            }
            int sum = digit1 + digit2 + carry;
            ans += (sum % 10) + '0';
            carry = sum / 10;

            i--;
            j--;
        }
        if(carry > 0){
            ans += carry + '0';
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

//1704 Determine if String Halves are Alike
bool isVowel(char c){
        return c == 'a' || c == 'e' || c == 'i' || c == 'o'|| c == 'u' || 
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
    }
    bool halvesAreAlike(string s) {
        int n = s.size();
        int mid = n/2;
        int count = 0;
        
        for(int i=0;i<n;i++){
            if(isVowel(s[i])){
                if(i < mid){
                    count++;
                }else{
                    count--;
                }
            }
        }
        return count == 0;
    }

//541 Reverse String II
string reverseStr(string s, int k) {
        for(int start=0;start < s.size();start += 2*k){
            reverse(s.begin() + start, s.begin() + min(start + k, (int)s.size()));
        }
        return s;
    }

//1071 Greatest  Common Divisor of Strings
//bruteforce
bool divides(string candidate, string s){
        if(s.size() % candidate.size() != 0)
            return false;

        for(int i=0;i<s.size();i++){
            if(s[i] != candidate[i % candidate.size()]){
                return false;
            }
        }
        return true;
    }
    string gcdOfStrings(string str1, string str2) {
        string shorter = str1.size() < str2.size() ? str1 : str2;

        for(int len = shorter.size(); len >= 1; len--){
            string candidate = shorter.substr(0, len);

            if(divides(candidate, str1) && divides(candidate, str2))
                return candidate;
        }
        return "";
    }
//optimal
string gcdOfStrings(string str1, string str2) {
        if(str1 + str2 != str2 + str1)
           return "";

        int len = gcd(str1.size(), str2.size());
        return str1.substr(0, len);
    }

//917 Reverse Only Letters
//bruteforce
string reverseOnlyLetters(string s) {
        string letters = "";
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])){
                letters += s[i];
            }
        }
        reverse(letters.begin(), letters.end());
        int j=0;
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])){
                s[i] = letters[j];
                j++; 
            }
        }
        return s;
    }
//optimal(two pointer)
string reverseOnlyLetters(string s) {
        int left = 0;
        int right = s.size() - 1;
        while(left < right){
            if(!isalpha(s[left])){
                left++;
            }else if(!isalpha(s[right])){
                right--;
            }else{
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }
        return s;
    }

//905 Sort Array by Parity
//bruteforce
vector<int> sortArrayByParity(vector<int>& nums) {
        vector<int> ans;
        for(int x : nums){
            if(x % 2 ==0){
                ans.push_back(x);
            }
        }
        for(int x : nums){
            if(x % 2 != 0){
                ans.push_back(x);
            }
        }
        return ans;
    }
//optimal(two pointer)
vector<int> sortArrayByParity(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;
        while(left < right){
            if(nums[left] % 2 == 0){
                left++;
            }
            else if(nums[right] % 2 != 0){
                right--;
            }
            else{
                swap(nums[left], nums[right]);
                left++;
                right--;
            }
        }
        return nums;
    }

//881 Boats to Save People(optimal - two pointers)
int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int left = 0;
        int right = people.size() - 1;
        int boats = 0;

        while(left <= right){
            if(left < right && people[left] + people[right] <= limit){
                left++;
            }
            right--;
            boats++;
        }
        return boats;
    }

//167 Two Sum II - Input Arrat is Sorted
//bruteforce(TLE)
vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(numbers[i] + numbers[j] == target){
                    return {i+1, j+1};
                }
            }
        }
        return {};
    }
//optimal(two pointers)
vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;
        while(left < right){
            int sum = numbers[left] + numbers[right];

            if(sum == target){
                return {left + 1, right + 1};
            }else if(sum < target){
                left++;
            }else{
                right--;
            }
        }
        return {};
    }

//977 Squares of a Sorted Array
//bruteforce
vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            ans.push_back(nums[i] * nums[i]);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
//optimal
vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        int left = 0;
        int right = n-1;
        int index = n-1;
        while(left <= right){
            int leftSquare = nums[left] * nums[left];
            int rightSquare = nums[right] * nums[right];
            
            if(leftSquare > rightSquare){
                ans[index] = leftSquare;
                left++;
            }else{
                ans[index] = rightSquare;
                right--;
            }
            index--;
        }
        return ans;
    }

//349 Intersection of two arrays
//bruteforce
vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;

        for (int i = 0; i < nums1.size(); i++) {
            for (int j = 0; j < nums2.size(); j++) {
                if (nums1[i] == nums2[j]) {
                    bool found = false;

                    for (int k = 0; k < ans.size(); k++) {
                        if (ans[k] == nums1[i]) {
                            found = true;
                            break;
                        }
                    }

                    if (!found) {
                        ans.push_back(nums1[i]);
                    }
                    break;
                }
            }
        }
        return ans;
    }
//optimal
vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s(nums1.begin(), nums1.end());
        unordered_set<int> ans;

        for (int num : nums2) {
            if (s.count(num)) {
               ans.insert(num);
            }
        }
        return vector<int>(ans.begin(), ans.end());
    }

//268 Missing Numbers
//bruteforce
int missingNumber(vector<int>& nums) {
        int n = nums.size();

        for(int i=0;i<=n;i++){
            bool found = false;
            for(int j=0;j<n;j++){
                if(nums[j] == i){
                    found = true;
                    break;
                }
            }
            if(!found){
                return i;
            }
        }
        return -1;
    }
//optimal (use the sum formula)
int missingNumber(vector<int>& nums) {
        int n = nums.size();

        int expectedSum = n * (n + 1) / 2;
        int actualSum = 0;

        for (int num : nums) {
            actualSum += num;
        }
        return expectedSum - actualSum;
    }

//448 Find All Numbers Disappeared in an Array
//bruteforce
vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;

        for(int x=1;x<=n;x++){
            bool found = false;
            for(int i=0;i<n;i++){
                if(nums[i] == x){
                    found = true;
                    break;
                }
            }
            if(!found){
                ans.push_back(x);
            }
        }
        return ans;
    }
//optimal(hash set)
vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> ans;

        for(int x=1;x<=n;x++){
            if(seen.find(x) == seen.end()){
                ans.push_back(x);
            }
        }
        return ans;
    }

//643 Maximum Average Subarray I
//bruteforce(TLE)
double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double maxAvg = -1e9;

        for (int i = 0; i <= n - k; i++) {
            int sum = 0;
            for (int j = i; j < i + k; j++) {
                sum += nums[j];
            }
            double avg = (double)sum / k;
            maxAvg = max(maxAvg, avg);
        }
        return maxAvg;
    }
//optimal(Sliding Window)
double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        int maxSum = sum;

        for (int i = k; i < nums.size(); i++) {
            sum = sum - nums[i - k] + nums[i];
            maxSum = max(maxSum, sum);
        }
        return (double)maxSum / k;
    }

//219 Contains Duplicate II
//bruteforce(TLE)
bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                if (nums[i] == nums[j] && abs(i - j) <= k) {
                    return true;
                }
            }
        }
        return false;
    }
//optimal(Hashing + Sliding Window)
bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k == 0) return false;
        unordered_set<int> s;
        for (int i = 0; i < nums.size(); i++) {
            if (s.count(nums[i])) return true;

            s.insert(nums[i]);

            if (i >= k) {
                s.erase(nums[i - k]);
            }
        }

        return false;
    }

//904 Fruits into Basket
//bruteforce(TLE)
int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int maxLen = 0;

        for(int i=0;i<n;i++){
            unordered_set<int> types;
            for(int j=i;j<n;j++){
                types.insert(fruits[j]);

                if(types.size() > 2){
                    break;
                }
                maxLen = max(maxLen, j-i+1);
            }
        }
        return maxLen;
    }
//optimal
int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> mp;
        int left = 0;
        int ans = 0;

        for (int right = 0; right < fruits.size(); right++) {
            mp[fruits[right]]++;
            while (mp.size() > 2) {
                mp[fruits[left]]--;
                if (mp[fruits[left]] == 0){
                    mp.erase(fruits[left]);
                }
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }

//1004 Max Consecutive Ones III
//bruteforce(TLE)
int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int maxLen = 0;

        for(int i=0;i<n;i++){
            int zeros = 0;
            for(int j=i;j<n;j++){
                if(nums[j] == 0){
                    zeros++;
                }
                if(zeros > k){
                    break;
                }
                maxLen = max(maxLen, j-i+1);
            }
        }
        return maxLen;
    }
//optimal(Sliding Window)
int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zeros = 0;
        int maxLen = 0;

        for(int right=0;right<nums.size();right++){
            if(nums[right] == 0){
                zeros++;
            }
            while(zeros > k){
                if(nums[left] == 0){
                    zeros--;
                }
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }

//704 Binary Search
int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while(left <= right){
            int mid = left + (right - left) / 2;
            if(nums[mid] == target){
                return mid;
            }else if(nums[mid] < target){
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }
        return -1;
    }

//682 Baseball Game(stack)
int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string op : operations){
            if(op == "C"){
                st.pop();
            }else if(op == "D"){
                st.push(2 * st.top());
            }else if(op == "+"){
                int top = st.top();
                st.pop();

                int second = st.top();
                st.push(top);
                st.push(top + second);
            }else{
                st.push(stoi(op));
            }
        }
        int sum = 0;
        while(!st.empty()){
            sum += st.top();
            st.pop();
        }
        return sum;
    }

//55 Jump Game(Greedy)
bool canJump(vector<int>& nums) {
        int farthest = 0;
        for(int i=0;i<nums.size();i++){
            if(i > farthest){
               return false;
            }
            farthest = max(farthest, i + nums[i]);
        }
        return true;
    }

//70 Climbing Strairs
//bruteforce(recursion) TLE
int climbStairs(int n) {
        if(n <= 2){
            return n;
        }
        return climbStairs(n-1) + climbStairs(n-2);
    }
//optimal(DP)
int climbStairs(int n) {
        if(n <= 2){
            return n;
        }
        vector<int> dp(n + 1);
        dp[1] = 1;
        dp[2] = 2;
        for(int i=3;i<=n;i++){
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    }

//198 House Robber
//bruteforce(Recursion) TLE
int solve(vector<int>& nums, int i){
        if(i >= nums.size()){
            return 0;
        }
        int robCurrent = nums[i] + solve(nums, i+2);
        int skipCurrent = solve(nums, i+1);

        return max(robCurrent, skipCurrent);
    }
    int rob(vector<int>& nums) {
        return solve(nums, 0);
    }
//optimal(DP)
int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 2, 0);

        for(int i=n-1;i>=0;i--){
            int robCurrent = nums[i] + dp[i + 2];
            int skipCurrent = dp[i + 1];

            dp[i] = max(robCurrent, skipCurrent);
        }
        return dp[0];
    }

//746 Min Cost Climbing Stairs
//bruteforce(recursion) TLE
int solve(vector<int>& cost, int i){
        if(i >= cost.size()) return 0;
        int first = cost[i] + solve(cost, i+1);
        int second = cost[i] + solve(cost, i+2);

        return min(first, second);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        return min(solve(cost, 0), solve(cost, 1));
    }
//optimal
int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int next1 = 0;
        int next2 = 0;

        for(int i=n-1;i>=0;i--){
            int curr = cost[i] + min(next1, next2);
            next2 = next1;
            next1 = curr;
        }
        return min(next1, next2);
    }

//496 Next Greater Element I
//bruteforce
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            int j = 0;
            while(nums2[j] != nums1[i]){
                j++;
            }
            int nextGreater = -1;
            for(int k=j+1;k<nums2.size();k++){
                if(nums2[k] > nums1[i]){
                    nextGreater = nums2[k];
                    break;
                }
            }
            ans.push_back(nextGreater);
        }
        return ans;
    }
//optimal(stack)
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        stack<int> st;

        for(int num : nums2){
            while(!st.empty() && num > st.top()){
                mp[st.top()] = num;
                st.pop();
            }
            st.push(num);
        }
        vector<int> ans;
        for(int num : nums1){
            if(mp.find(num) != mp.end()){
                ans.push_back(mp[num]);
            }else{
                ans.push_back(-1);
            }
        }
        return ans;
    }

//503 Next Greater ELement II
//bruteforce
vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            int nextGreater = -1;

            for(int k=1;k<nums.size();k++){
                int j = (i + k) % nums.size();

                if(nums[j] > nums[i]){
                    nextGreater = nums[j];
                    break;
                }
            }
            ans.push_back(nextGreater);
        }
        return ans;
    }
//optimal
vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 2 * n - 1; i >= 0; i--) {
            int index = i % n;
            while(!st.empty() && st.top() <= nums[index]){
                st.pop();
            }
            if (i < n) {
                if (!st.empty()) {
                    ans[index] = st.top();
                }
            }
            st.push(nums[index]);
        }
        return ans;
    }

//1011 Capacity of Ship Packages Within D days
//bruteforce TLE 
int shipWithinDays(vector<int>& weights, int days) {
        int maxWeight = *max_element(weights.begin(), weights.end());
        int totalWeight = accumulate(weights.begin(), weights.end(), 0);

        for (int capacity = maxWeight; capacity <= totalWeight; capacity++) {
            int currentLoad = 0;
            int requiredDays = 1;
            for (int i = 0; i < weights.size(); i++) {
                if (currentLoad + weights[i] <= capacity) {
                    currentLoad += weights[i];
                }
                else {
                    requiredDays++;
                    currentLoad = weights[i];
                }
            }
            if (requiredDays <= days) {
                return capacity;
            }
        }
        return totalWeight;
    }
//optimal (Binary Search)
bool isPossible(vector<int>& weights, int days, int capacity) {
        int requiredDays = 1;
        int currentLoad = 0;

        for (int i = 0; i < weights.size(); i++) {
            if (currentLoad + weights[i] <= capacity) {
                currentLoad += weights[i];
            }
            else {
                requiredDays++;
                currentLoad = weights[i];
            }
        }
        return requiredDays <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        int ans = high;
        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isPossible(weights, days, mid)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return ans;
    }

//452 Maximum Number of Arrows to Burst Balloons
int findMinArrowShots(vector<vector<int>>& points) {
        if (points.empty()) return 0;

        sort(points.begin(), points.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[1] < b[1];
            });
        int arrows = 1;
        int arrowPos = points[0][1];

        for (int i = 1; i < points.size(); i++) {
            if (points[i][0] > arrowPos) {
                arrows++;
                arrowPos = points[i][1];
            }
        }
        return arrows;
    }

//735 Asteroid Collision(stack - optimal)
vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
    
        for(int a : asteroids){
            bool destroyed = false;
            while(!st.empty() && st.top() > 0 && a < 0){
                if(st.top() < abs(a)){
                    st.pop();
                }else if ( st.top() == abs(a)){
                    st.pop();
                    destroyed = true;
                    break;
                }else{
                    destroyed = true;
                    break;
                }
            }
            if(!destroyed){
                st.push(a);
            }
        }
        vector<int> ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

//901 Online Stock Span
//bruteforce
class StockSpanner {
public:
    vector<int> prices;
    StockSpanner() {
    }
    int next(int price) {
        prices.push_back(price);

        int span = 1;
        for(int i=prices.size() - 2;i >= 0;i--){
            if (prices[i] <= price) {
                span++;
            }
            else {
                break;
            }
        }    
        return span;
    }
};
//optimal (stack)
stack<pair<int, int>> st;
    StockSpanner() {
    }

    int next(int price) {
        
        int span = 1;
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }
        st.push({price, span});  
        
        return span;
    }

//1047 Remove All Adjacent Duplicates in String
//bruteforce(runtime error)
string removeDuplicates(string s) {
        bool found = true;
        while(found){
            found = false;
            for(int i=0;i<s.size() - 1;i++){
                if(s[i] == s[i+1]){
                    s.erase(i,2);
                    found = true;
                    break;
                }
            }
        }
        return s;
    }
//optimal(stack)
string removeDuplicates(string s) {
        stack<char> st;

        for(char c : s){
            if(!st.empty() && st.top() == c){
                st.pop();
            }else{
                st.push(c);
            }
        }
        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

//232 Implement Queue using Stacks
stack<int> st1, st2;
    MyQueue() {  
    } 
    void push(int x) {
        st1.push(x);
    }
    void transfer(){
        while(!st1.empty()){
            st2.push(st1.top());
            st1.pop();
        }
    }
    int pop() {
        if(st2.empty()){
            transfer();
        }
        int x = st2.top();
        st2.pop();
        return x;
    }  
    int peek() {
        if (st2.empty()) {
            transfer();
        }
        return st2.top();
    }
    bool empty() {
        return st1.empty() && st2.empty();
    }

//225 Implement Stack using Queues
    queue<int> q;
    MyStack() {        
    }    
    void push(int x) {
        q.push(x);

        int n = q.size();
        for(int i=0;i<n-1;i++){
            q.push(q.front());
            q.pop();
        }
    }    
    int pop() {
        int x = q.front();
        q.pop();
        return x;
    }    
    int top() {
        return q.front();
    }
    bool empty() {
        return q.empty();
    }

//946 Validate Stack Sequences
//bruteforce
        stack<int> st;
        int j = 0;
        for (int i = 0; i < pushed.size(); i++) {
            st.push(pushed[i]);

            if (!st.empty() && st.top() == popped[j]) {
                st.pop();
                j++;
                while (!st.empty() && j < popped.size()
                       && st.top() == popped[j]) {
                    st.pop();
                    j++;
                }
            }
        }
        return j == popped.size();
//optimal
bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> st;
        int j = 0;

        for (int x : pushed) {
            st.push(x);
            while (!st.empty() && st.top() == popped[j]) {
                st.pop();
                j++;
            }
        }
        return st.empty();
    }

//1441 Build an Array with Stack Operations
//bruteforce
vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        stack<int> st;

        for (int i = 1; i <= n; i++) {
            st.push(i);
            ans.push_back("Push");
            if (find(target.begin(), target.end(), i) == target.end()) {
                st.pop();
                ans.push_back("Pop");
            }
            if (st.size() == target.size()) {
                break;
            }
        }
        return ans;
    }
//optimal
vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int j = 0;

        for (int i = 1; i <= n && j < target.size(); i++) {
            ans.push_back("Push");
            if (i == target[j]) {
                j++;
            }
            else {
                ans.push_back("Pop");
            }
        }
        return ans;
    }
//402 Remove k digits
//bruteforce (TLE)
string removeKdigits(string num, int k) {
        while(k>0){
            string smallest = "";
            for(int i=0;i<num.size();i++){
                string temp = num;
                temp.erase(i, 1);

                int pos = temp.find_first_not_of('0');
                if(pos == string::npos){
                    temp = "0";
                }else{
                    temp = temp.substr(pos);
                }
                if(smallest == "" || temp.size() < smallest.size() || (temp.size() == smallest.size() && temp < smallest)){
                    smallest = temp;
                }
            }
            num = smallest;
            k--;
        }
        return num;
    }
//optimal(stack)
string removeKdigits(string num, int k) {
        string st = "";
        for(char c : num){
            while(!st.empty() && k > 0 && st.back() > c){
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }
        while(k>0){
            st.pop_back();
            k--;
        }
        int i = 0;
        while(i < st.size() && st[i] == '0'){
            i++;
        }
        st = st.substr(i);
        if(st.empty()){
            return "0";
        }
        return st;
    }

//1249 Minimum Remove to Make Valid Parantheses
string minRemoveToMakeValid(string s) {
        stack<int> st;
        vector<bool> remove(s.size(), false);

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                st.push(i);
            }
            else if (s[i] == ')') {
                if (!st.empty()) {
                    st.pop();
                }
                else {
                    remove[i] = true;
                }
            }
        }
        while (!st.empty()) {
            remove[st.top()] = true;
            st.pop();
        }
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            if (!remove[i]) {
                ans += s[i];
            }
        }
        return ans;
    }

//1209 Remove all Adjacent Duplicates in String II
//bruteforce(TLE)
string removeDuplicates(string s, int k) {
        bool found = true;
        while(found){
            found = false;
            for(int i=0;i+k<=s.size();i++){
                bool same = true;
                for(int j=i+1;j<i+k;j++){
                    if(s[j] != s[i]){
                        same = false;
                        break;
                    }
                }
                if (same) {
                    s.erase(i, k);
                    found = true;
                    break;
                }
            }
        }
        return s;
    }
//optimal
string removeDuplicates(string s, int k) {
        stack<pair<char, int>> st;
        for(char c : s){
            if(!st.empty() && st.top().first == c){
                st.top().second++;
            } else {
                st.push({c, 1});
            }
            if (st.top().second == k) {
                st.pop();
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += string(st.top().second, st.top().first);
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

//71 Simplify Path
//bruteforce
string simplifyPath(string path) {
        vector<string> dirs;
        string temp = "";

        for (int i = 0; i <= path.size(); i++) {
            if (i == path.size() || path[i] == '/') {
                if (temp == "..") {
                    if (!dirs.empty()) {
                        dirs.pop_back();
                    }
                }
                else if (temp != "" && temp != ".") {
                    dirs.push_back(temp);
                }

                temp = "";
            }
            else {
                temp += path[i];
            }
        }
        string ans = "";
        for (string dir : dirs) {
            ans += "/" + dir;
        }
        if (ans == "") {
            return "/";
        }
        return ans;
    }
//optimal
string simplifyPath(string path) {
        stack<string> st;
        string temp = "";

        for (int i = 0; i <= path.size(); i++) {
            if (i == path.size() || path[i] == '/') {
                if (temp == "..") {
                    if (!st.empty()) {
                        st.pop();
                    }
                }
                else if (temp != "" && temp != ".") {
                    st.push(temp);
                }

                temp = "";
            }
            else {
                temp += path[i];
            }
        }
        string ans = "";
        while (!st.empty()) {
            ans = "/" + st.top() + ans;
            st.pop();
        }
        if (ans == "") {
            return "/";
        }
        return ans;
    }

//856 Score of Parantheses
//optimal(stack)
int scoreOfParentheses(string s) {
        stack<int> st;
        st.push(0);

        for(char c : s){
            if(c == '('){
                st.push(0);
            }else{
                int val = st.top();
                st.pop();

                int score = max(2 * val, 1);
                st.top() += score;
            }
        }
        return st.top();
    }

//1544 Make the Stirng Great
//bruteforce
 string makeGood(string s) {
        bool found = true;

        while (found) {
            found = false;
            for (int i = 0; i + 1 < s.size(); i++) {
                if (abs(s[i] - s[i + 1]) == 32) {
                    s.erase(i, 2);
                    found = true;
                    break;
                }
            }
        }
        return s;
    }
//optimal(stack)
string makeGood(string s) {
        string st = "";

        for (char c : s) {
            if (!st.empty() && abs(st.back() - c) == 32) {
                st.pop_back();
            }
            else {
                st.push_back(c);
            }
        }
        return st;
    }

//1700 Number of Students Unable to Eat Lunch
//bruteforce
int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        for (int x : students) {
            q.push(x);
        }
        int i = 0;
        int unable = 0;

        while (!q.empty() && unable < q.size()) {
            if (q.front() == sandwiches[i]) {
                q.pop();
                i++;
                unable = 0;
            }
            else {
                q.push(q.front());
                q.pop();
                unable++;
            }
        }
        return q.size();
    }
//optimal(Counting)
int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int count[2] = {0, 0};
        for (int x : students) {
            count[x]++;
        }
        for (int s : sandwiches) {

            if (count[s] == 0) {
                break;
            }
            count[s]--;
        }
        return count[0] + count[1];
    }

//1475 Final Prices with a Special Discount in a Shop
//bruteforce(loop)
vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                if (prices[j] <= prices[i]) {
                    prices[i] -= prices[j];
                    break;
                }
            }
        }
        return prices;
    }
//optimal(stack)
vector<int> finalPrices(vector<int>& prices) {
        stack<int> st;
        int n = prices.size();

        for (int i = 0; i < n; i++) {
            while (!st.empty() && prices[st.top()] >= prices[i]) {
                int idx = st.top();
                st.pop();

                prices[idx] -= prices[i];
            }
            st.push(i);
        }
        return prices;
    }

//2390 Removing Stars from a String 
//bruteforce(TLE)
string removeStars(string s) {
         while (s.find('*') != string::npos) {

            int i = s.find('*');

            s.erase(i, 1);
            s.erase(i - 1, 1);
        }
        return s;
    }
//optimal
string removeStars(string s) {
        string st = "";
        for (char c : s) {
            if (c == '*') {
                st.pop_back();
            }
            else {
                st.push_back(c);
            }
        }
        return st;
    }

//1672 Richest Customer Wealth
int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;
        for(int i=0;i<accounts.size();i++){
            int sum = 0;
            for(int j=0;j<accounts[i].size();j++){
                sum += accounts[i][j];
            }
            maxWealth = max(maxWealth, sum);
        }
        return maxWealth;
    }

//1920 Build Array from Permutation
vector<int> buildArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        for(int i=0;i<n;i++){
            ans[i] = nums[nums[i]];
        }
        return ans;
    }
