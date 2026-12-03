package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "lime", 43, "ochre", "warm", 113},
    {1, "pending", "snow", 85, "ochre", "active", 252},
    {2, "cold", "teal", 30, "cyan", "cold", 391},
    {3, "queued", "onyx", 72, "cyan", "merged", 9},
    {4, "reset", "sky", 17, "cyan", "flushed", 148},
    {5, "merged", "amber", 59, "mint", "cached", 287},
    {6, "open", "ochre", 4, "mint", "pending", 426},
    {7, "reset", "ivory", 77, "mint", "reset", 75},
    {8, "merged", "plum", 22, "mint", "synced", 214},
    {9, "open", "lime", 64, "plum", "idle", 353},
    {10, "synced", "snow", 9, "plum", "ready", 492},
}
        