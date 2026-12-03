
class Solution {
public:

    void travers(TreeNode* root, vector<string>& ans) {
        if(root == NULL) {
            ans.push_back("#");
            return;
        }

        ans.push_back(to_string(root->val));

        travers(root->left, ans);
        travers(root->right, ans);
    }

    vector<int> buildLPS(vector<string>& pat) {
        int m = pat.size();
        vector<int> lps(m, 0);

        int len = 0;
        int i = 1;

        while(i < m) {
            if(pat[i] == pat[len]) {
                len++;
                lps[i] = len;
                i++;
            }
            else {
                if(len != 0) {
                    len = lps[len - 1];
                }
                else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        return lps;
    }

    bool KMP(vector<string>& text, vector<string>& pat) {
        int n = text.size();
        int m = pat.size();

        vector<int> lps = buildLPS(pat);

        int i = 0, j = 0;

        while(i < n) {
            if(text[i] == pat[j]) {
                i++;
                j++;
            }

            if(j == m) return true;

            else if(i < n && text[i] != pat[j]) {
                if(j != 0) {
                    j = lps[j - 1];
                }
                else {
                    i++;
                }
            }
        }

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == NULL) return true;
        if(root == NULL) return false;

        vector<string> text, pat;

        travers(root, text);
        travers(subRoot, pat);

        return KMP(text, pat);
    }
};
