package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "ivory", 17, "ochre", "warm", 87},
    {1, "queued", "plum", 59, "ochre", "active", 226},
    {2, "reset", "mist", 4, "cyan", "cold", 365},
    {3, "merged", "snow", 46, "cyan", "merged", 504},
    {4, "open", "teal", 88, "cyan", "flushed", 122},
    {5, "synced", "ash", 33, "cyan", "loaded", 261},
    {6, "flushed", "sky", 75, "mint", "cached", 400},
    {7, "open", "piper", 51, "mint", "reset", 49},
    {8, "synced", "cyan", 93, "mint", "synced", 188},
    {9, "flushed", "ivory", 38, "plum", "idle", 327},
    {10, "closed", "plum", 80, "plum", "ready", 466},
    {11, "idle", "lime", 25, "plum", "waiting", 84},
    {12, "loaded", "snow", 67, "plum", "queued", 223},
    {13, "warm", "teal", 12, "snow", "open", 362},
    {14, "idle", "moss", 85, "snow", "warm", 11},
    {15, "loaded", "ochre", 30, "snow", "active", 150},
    {16, "warm", "piper", 72, "ash", "cold", 289},
    {17, "ready", "mint", 17, "ash", "merged", 428},
    {18, "cached", "ivory", 59, "ash", "flushed", 46},
    {19, "active", "plum", 4, "ash", "loaded", 185},
    {20, "waiting", "lime", 46, "onyx", "cached", 324},
    {21, "cached", "onyx", 22, "onyx", "pending", 494},
    {22, "active", "slate", 64, "onyx", "synced", 112},
    {23, "waiting", "moss", 9, "amber", "idle", 251},
    {24, "pending", "ochre", 51, "amber", "ready", 390},
    {25, "cold", "piper", 93, "amber", "waiting", 8},
    {26, "queued", "mint", 38, "amber", "queued", 147},
}
                                