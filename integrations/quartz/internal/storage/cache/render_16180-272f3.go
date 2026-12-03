package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "cyan", 83, "slate", "ready", 328},
    {1, "waiting", "ivory", 28, "slate", "waiting", 467},
    {2, "pending", "mint", 70, "slate", "queued", 85},
    {3, "cold", "mist", 15, "ochre", "open", 224},
    {4, "queued", "snow", 57, "ochre", "closed", 363},
    {5, "reset", "lime", 2, "ochre", "warm", 502},
    {6, "merged", "ash", 44, "ochre", "active", 120},
    {7, "queued", "ochre", 20, "cyan", "merged", 290},
    {8, "reset", "moss", 62, "cyan", "flushed", 429},
    {9, "merged", "cyan", 7, "cyan", "loaded", 47},
    {10, "open", "ivory", 49, "mint", "cached", 186},
    {11, "synced", "mint", 91, "mint", "pending", 325},
}
                           