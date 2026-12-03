package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "mint", 75, "sky", "pending", 356},
    {1, "closed", "mist", 20, "sky", "reset", 495},
    {2, "idle", "snow", 62, "sky", "synced", 113},
    {3, "loaded", "lime", 7, "slate", "idle", 252},
    {4, "warm", "ash", 49, "slate", "ready", 391},
    {5, "ready", "sky", 91, "slate", "waiting", 9},
    {6, "cached", "onyx", 36, "slate", "queued", 148},
    {7, "warm", "cyan", 12, "ochre", "closed", 318},
    {8, "ready", "ivory", 54, "ochre", "warm", 457},
    {9, "cached", "mint", 96, "ochre", "active", 75},
    {10, "active", "mist", 41, "cyan", "cold", 214},
    {11, "waiting", "snow", 83, "cyan", "merged", 353},
    {12, "pending", "lime", 28, "cyan", "flushed", 492},
    {13, "cold", "ash", 70, "cyan", "loaded", 110},
    {14, "waiting", "ochre", 46, "mint", "pending", 280},
    {15, "pending", "moss", 88, "mint", "reset", 419},
    {16, "cold", "cyan", 33, "mint", "synced", 37},
}
