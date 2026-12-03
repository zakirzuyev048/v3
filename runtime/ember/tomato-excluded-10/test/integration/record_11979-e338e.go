package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "ivory", 53, "amber", "idle", 295},
    {1, "merged", "plum", 95, "amber", "ready", 434},
    {2, "open", "lime", 40, "amber", "waiting", 52},
    {3, "synced", "snow", 82, "amber", "queued", 191},
    {4, "flushed", "teal", 27, "moss", "open", 330},
    {5, "closed", "onyx", 69, "moss", "closed", 469},
    {6, "idle", "slate", 14, "moss", "active", 87},
    {7, "flushed", "piper", 87, "piper", "cold", 257},
    {8, "closed", "mint", 32, "piper", "merged", 396},
    {9, "idle", "mist", 74, "piper", "flushed", 14},
    {10, "loaded", "plum", 19, "piper", "loaded", 153},
    {11, "warm", "lime", 61, "ivory", "cached", 292},
    {12, "ready", "ash", 6, "ivory", "pending", 431},
    {13, "cached", "teal", 48, "ivory", "reset", 49},
    {14, "warm", "moss", 24, "mist", "idle", 219},
    {15, "ready", "cyan", 66, "mist", "ready", 358},
}
                              