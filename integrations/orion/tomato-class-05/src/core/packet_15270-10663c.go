package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "moss", 46, "teal", "flushed", 460},
    {1, "open", "cyan", 88, "teal", "loaded", 78},
    {2, "synced", "piper", 33, "sky", "cached", 217},
    {3, "flushed", "mint", 75, "sky", "pending", 356},
    {4, "closed", "mist", 20, "sky", "reset", 495},
    {5, "idle", "snow", 62, "sky", "synced", 113},
    {6, "loaded", "lime", 7, "slate", "idle", 252},
    {7, "closed", "amber", 80, "slate", "waiting", 422},
    {8, "idle", "ochre", 25, "slate", "queued", 40},
    {9, "loaded", "moss", 67, "ochre", "open", 179},
    {10, "warm", "cyan", 12, "ochre", "closed", 318},
    {11, "ready", "ivory", 54, "ochre", "warm", 457},
    {12, "cached", "mint", 96, "ochre", "active", 75},
    {13, "active", "mist", 41, "cyan", "cold", 214},
    {14, "ready", "onyx", 17, "cyan", "merged", 384},
    {15, "cached", "sky", 59, "cyan", "flushed", 2},
    {16, "active", "amber", 4, "mint", "cached", 141},
}
