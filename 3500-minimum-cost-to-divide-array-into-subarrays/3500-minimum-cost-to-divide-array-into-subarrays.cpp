
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> pn(n + 1, 0), pc(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pn[i + 1] = pn[i] + nums[i];
            pc[i + 1] = pc[i] + cost[i];
        }

        const ll INF = LLONG_MAX / 4;

        vector<ll> prev(n + 1, INF);
        vector<ll> curr(n + 1, INF);

        prev[0] = 0;

        ll ans = INF;

        for (int g = 1; g <= n; g++) {

            fill(curr.begin(), curr.end(), INF);

            deque<Line> dq;

            for (int r = g; r <= n; r++) {

                int l = r - 1;

                if (prev[l] != INF) {

                    Line nw = {-pc[l], prev[l]};

                    while (dq.size() >= 2 &&
                           bad(dq[dq.size() - 2],
                               dq.back(), nw)) {
                        dq.pop_back();
                    }

                    dq.push_back(nw);
                }

                ll x = pn[r] + 1LL * k * g;

                while (dq.size() >= 2 &&
                       dq[0].get(x) >= dq[1].get(x)) {
                    dq.pop_front();
                }

                if (!dq.empty()) {
                    curr[r] = x * pc[r] + dq.front().get(x);
                }
            }

            ans = min(ans, curr[n]);

            prev.swap(curr);
        }

        return ans;
    }
};
