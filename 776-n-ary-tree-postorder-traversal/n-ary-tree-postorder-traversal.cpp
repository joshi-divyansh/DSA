/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> postorder(Node* root) {
        vector<int> result;
        if (!root) return result;

        stack<Node*> stk;
        stk.push(root);

        while (!stk.empty()) {
            Node* curr = stk.top();
            stk.pop();
            result.push_back(curr->val);
        for (Node* child : curr->children) {
      if (child) {
      stk.push(child);
                }
            }
        }

        reverse(result.begin(), result.end());
        return result;
    }
    
};