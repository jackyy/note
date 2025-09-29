#define ll long long

struct poll{
	ll x;
	ll y;
	ll type;
};

inline bool up (poll p) {
  return p.y > 0 or (p.y == 0 and p.x >= 0);
}

vector<poll> data;

sort(data.begin(), data.end(), [] (poll a, poll b) {
  return up(a) == up(b) ? a.x * b.y > a.y * b.x : up(a) < up(b);
});
