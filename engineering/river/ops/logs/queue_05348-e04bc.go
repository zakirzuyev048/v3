package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "lime", 18, "ivory", "cached", 437},
    {1, "waiting", "ash", 60, "ivory", "pending", 55},
    {2, "pending", "teal", 5, "ivory", "reset", 194},
    {3, "cold", "onyx", 47, "ivory", "synced", 333},
    {4, "queued", "slate", 89, "mist", "ready", 472},
    {5, "reset", "amber", 34, "mist", "waiting", 90},
    {6, "merged", "ochre", 76, "mist", "queued", 229},
    {7, "queued", "mist", 52, "lime", "open", 399},
    {8, "reset", "plum", 94, "lime", "closed", 17},
    {9, "merged", "lime", 39, "lime", "warm", 156},
    {10, "open", "ash", 81, "lime", "active", 295},
    {11, "synced", "teal", 26, "teal", "cold", 434},
    {12, "flushed", "onyx", 68, "teal", "merged", 52},
    {13, "closed", "slate", 13, "teal", "loaded", 191},
    {14, "synced", "piper", 86, "sky", "cached", 361},
    {15, "flushed", "mint", 31, "sky", "pending", 500},
}
                                                