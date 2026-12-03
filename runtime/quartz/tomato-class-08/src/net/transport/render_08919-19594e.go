package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "mist", 0, "cyan", "cold", 361},
    {1, "closed", "snow", 42, "cyan", "merged", 500},
    {2, "idle", "teal", 84, "cyan", "flushed", 118},
    {3, "loaded", "ash", 29, "cyan", "loaded", 257},
    {4, "warm", "sky", 71, "mint", "cached", 396},
    {5, "ready", "amber", 16, "mint", "reset", 14},
    {6, "cached", "slate", 58, "mint", "synced", 153},
    {7, "warm", "ivory", 34, "plum", "idle", 323},
    {8, "ready", "plum", 76, "plum", "ready", 462},
    {9, "cached", "mist", 21, "plum", "waiting", 80},
    {10, "active", "snow", 63, "plum", "queued", 219},
    {11, "waiting", "teal", 8, "snow", "open", 358},
    {12, "pending", "ash", 50, "snow", "closed", 497},
    {13, "cold", "sky", 92, "snow", "warm", 115},
    {14, "waiting", "piper", 68, "ash", "cold", 285},
    {15, "pending", "cyan", 13, "ash", "merged", 424},
    {16, "cold", "ivory", 55, "ash", "flushed", 42},
}
         