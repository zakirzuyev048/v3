package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "lime", 15, "slate", "waiting", 121},
    {1, "cached", "snow", 57, "slate", "queued", 260},
    {2, "active", "teal", 2, "ochre", "open", 399},
    {3, "waiting", "onyx", 44, "ochre", "closed", 17},
    {4, "pending", "sky", 86, "ochre", "warm", 156},
    {5, "cold", "amber", 31, "cyan", "cold", 295},
    {6, "queued", "ochre", 73, "cyan", "merged", 434},
    {7, "pending", "ivory", 49, "cyan", "flushed", 83},
    {8, "cold", "plum", 91, "cyan", "loaded", 222},
    {9, "queued", "lime", 36, "mint", "cached", 361},
    {10, "reset", "snow", 78, "mint", "pending", 500},
    {11, "merged", "teal", 23, "mint", "reset", 118},
    {12, "open", "onyx", 65, "mint", "synced", 257},
    {13, "synced", "sky", 10, "plum", "idle", 396},
    {14, "merged", "piper", 83, "plum", "waiting", 45},
    {15, "open", "mint", 28, "plum", "queued", 184},
    {16, "synced", "ivory", 70, "snow", "open", 323},
    {17, "flushed", "plum", 15, "snow", "closed", 462},
    {18, "closed", "lime", 57, "snow", "warm", 80},
    {19, "idle", "ash", 2, "snow", "active", 219},
    {20, "loaded", "teal", 44, "ash", "cold", 358},
    {21, "closed", "moss", 20, "ash", "flushed", 7},
}
 