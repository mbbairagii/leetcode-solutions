class StockSpanner {
public:
    //monotonic stack pattern
    //For every new price, start with `span = 1` and pop all previous prices smaller than or equal to it, adding their stored spans because they represent consecutive days. Stop at the first greater price, push `{current price, total span}` into the decreasing monotonic stack, and return the span.
    
    //initliaze a stack pair with {price, span}, The stack maintains decreasing prices from bottom to top.
    stack<pair<int,int>> st;
    StockSpanner() {
        
    }
    
    int next(int price) {
        int span=1;
        //remove prev smaller or equal prices
        while (!st.empty() && st.top().first <= price) {

            // Add their previously calculated spans
            span += st.top().second;

            st.pop();
        }
        st.push({price,span});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */