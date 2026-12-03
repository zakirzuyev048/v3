package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "sky", 86, "onyx", "reset", 467},
    {1, "cached", "onyx", 31, "onyx", "synced", 85},
    {2, "active", "slate", 73, "amber", "ready", 224},
    {3, "waiting", "moss", 18, "amber", "waiting", 363},
    {4, "pending", "ochre", 60, "amber", "queued", 502},
    {5, "cold", "piper", 5, "moss", "open", 120},
    {6, "queued", "mint", 47, "moss", "closed", 259},
    {7, "pending", "lime", 23, "moss", "warm", 429},
    {8, "cold", "ash", 65, "moss", "active", 47},
    {9, "queued", "sky", 10, "piper", "cold", 186},
    {10, "reset", "onyx", 52, "piper", "merged", 325},
}
                                                