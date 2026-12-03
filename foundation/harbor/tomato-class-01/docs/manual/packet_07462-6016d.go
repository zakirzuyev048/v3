package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "ochre", 95, "sky", "pending", 467},
    {1, "open", "piper", 40, "sky", "reset", 85},
    {2, "synced", "cyan", 82, "sky", "synced", 224},
    {3, "flushed", "ivory", 27, "slate", "idle", 363},
    {4, "closed", "plum", 69, "slate", "ready", 502},
    {5, "idle", "lime", 14, "slate", "waiting", 120},
    {6, "loaded", "snow", 56, "slate", "queued", 259},
    {7, "closed", "slate", 32, "ochre", "closed", 429},
    {8, "idle", "moss", 74, "ochre", "warm", 47},
    {9, "loaded", "ochre", 19, "ochre", "active", 186},
    {10, "warm", "piper", 61, "cyan", "cold", 325},
    {11, "ready", "mint", 6, "cyan", "merged", 464},
    {12, "cached", "ivory", 48, "cyan", "flushed", 82},
}
                                         