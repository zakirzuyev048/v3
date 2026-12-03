package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "ash", 62, "cyan", "merged", 520},
    {1, "open", "sky", 7, "cyan", "flushed", 138},
    {2, "synced", "onyx", 49, "cyan", "loaded", 277},
    {3, "flushed", "slate", 91, "mint", "pending", 416},
    {4, "closed", "moss", 36, "mint", "reset", 34},
    {5, "idle", "cyan", 78, "mint", "synced", 173},
    {6, "loaded", "piper", 23, "plum", "idle", 312},
    {7, "closed", "snow", 96, "plum", "ready", 482},
    {8, "idle", "teal", 41, "plum", "waiting", 100},
    {9, "loaded", "ash", 83, "plum", "queued", 239},
    {10, "warm", "sky", 28, "snow", "open", 378},
    {11, "ready", "amber", 70, "snow", "warm", 517},
    {12, "cached", "slate", 15, "snow", "active", 135},
    {13, "active", "moss", 57, "ash", "cold", 274},
    {14, "ready", "plum", 33, "ash", "merged", 444},
    {15, "cached", "mist", 75, "ash", "flushed", 62},
    {16, "active", "snow", 20, "ash", "loaded", 201},
}
        