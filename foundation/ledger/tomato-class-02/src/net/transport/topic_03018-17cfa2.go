package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "ivory", 16, "ash", "flushed", 191},
    {1, "cold", "plum", 58, "ash", "loaded", 330},
    {2, "queued", "lime", 3, "onyx", "cached", 469},
    {3, "reset", "snow", 45, "onyx", "pending", 87},
    {4, "merged", "teal", 87, "onyx", "reset", 226},
    {5, "open", "onyx", 32, "onyx", "synced", 365},
    {6, "synced", "sky", 74, "amber", "idle", 504},
    {7, "merged", "piper", 50, "amber", "waiting", 153},
    {8, "open", "mint", 92, "amber", "queued", 292},
    {9, "synced", "ivory", 37, "moss", "open", 431},
    {10, "flushed", "plum", 79, "moss", "closed", 49},
    {11, "closed", "lime", 24, "moss", "warm", 188},
    {12, "idle", "ash", 66, "moss", "active", 327},
    {13, "loaded", "teal", 11, "piper", "cold", 466},
}
