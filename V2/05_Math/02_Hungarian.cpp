// this is one-indexed
// jobs X workers cost matrix
// cost[i][j] is cost of job i done by worker j
// #jobs must be <= #workers
// Default finds min cost; to find max cost set all cost[i][j] to -cost[i][j]
// reference: https://github.com/mpfeifer1/Kattis/blob/master/cordonbleu.cpp
// reference: e-maxx.ru/algo/assignment_hungary
class HungarianMatch {
public:
	ll INF = 1e15;
	static const int N = 505;
	static const int M = 505;

	ll cost[N][M], u[N], v[M], p[M], way[M];
	int n, m;

	ll solve() {
		for(int i = 1 ; i <= n ; ++i) {
			p[0] = i;
			int j0 = 0;
			vector<ll> minv(m+1, INF);
			vector<char> used(m+1, false);
			do {
				used[j0] = true;
				ll i0 = p[j0], delta = INF, j1;
				for (int j = 1 ; j <= m ; ++j)
					if (!used[j]) {
						ll cur = cost[i0][j]-u[i0]-v[j];
						if (cur < minv[j])
							minv[j] = cur,  way[j] = j0;
						if (minv[j] < delta)
							delta = minv[j],  j1 = j;
					}
				for(int j = 0 ; j <= m ; ++j)
					if (used[j])
						u[p[j]] += delta,  v[j] -= delta;
					else
						minv[j] -= delta;
				j0 = j1;
			} while(p[j0] != 0);
			do {
				int j1 = way[j0];
				p[j0] = p[j1];
				j0 = j1;
			} while(j0);
		}

		/*
		// For each N, it contains the M it selected
		vector<int> ans (n+1);
		for(int j = 1 ; j <= m ; ++j)
			ans[p[j]] = j;
		*/

		return -v[0];
	}

	HungarianMatch(int _n, int _m) {
		n = _n;
		m = _m;
		for(int i = 1 ; i <= n ; ++i) u[i] = 0;
		for(int i = 0 ; i <= m ; ++i) v[i] = way[i] = p[i] = 0;
		for(int j = 1 ; j <= n ; ++j) {
			for(int i = 1 ; i <= m ; ++i) {
				cost[j][i] = 0;
			}
		}
	}
	HungarianMatch() {}
};