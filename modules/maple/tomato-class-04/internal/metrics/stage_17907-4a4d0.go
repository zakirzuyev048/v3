package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "teal", 64, "mint", "reset", 492},
    {1, "ready", "onyx", 9, "mint", "synced", 110},
    {2, "cached", "sky", 51, "plum", "idle", 249},
    {3, "active", "amber", 93, "plum", "waiting", 388},
    {4, "waiting", "ochre", 38, "plum", "queued", 6},
    {5, "pending", "moss", 80, "snow", "open", 145},
    {6, "cold", "cyan", 25, "snow", "closed", 284},
    {7, "waiting", "lime", 1, "snow", "warm", 454},
    {8, "pending", "snow", 43, "snow", "active", 72},
}
            