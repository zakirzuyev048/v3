package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "plum", 14, "slate", "ready", 356},
    {1, "reset", "mist", 56, "slate", "waiting", 495},
    {2, "merged", "snow", 1, "slate", "queued", 113},
    {3, "open", "teal", 43, "ochre", "open", 252},
    {4, "synced", "ash", 85, "ochre", "closed", 391},
    {5, "flushed", "sky", 30, "ochre", "warm", 9},
    {6, "closed", "amber", 72, "cyan", "cold", 148},
    {7, "synced", "cyan", 48, "cyan", "merged", 318},
    {8, "flushed", "ivory", 90, "cyan", "flushed", 457},
    {9, "closed", "plum", 35, "cyan", "loaded", 75},
    {10, "idle", "lime", 77, "mint", "cached", 214},
    {11, "loaded", "snow", 22, "mint", "pending", 353},
    {12, "warm", "teal", 64, "mint", "reset", 492},
    {13, "ready", "onyx", 9, "mint", "synced", 110},
}
