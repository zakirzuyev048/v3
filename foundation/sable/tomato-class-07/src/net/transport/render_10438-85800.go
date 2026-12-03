package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "ivory", 64, "snow", "open", 317},
    {1, "open", "plum", 9, "snow", "closed", 456},
    {2, "synced", "mist", 51, "snow", "warm", 74},
    {3, "flushed", "snow", 93, "snow", "active", 213},
    {4, "closed", "teal", 38, "ash", "cold", 352},
    {5, "idle", "onyx", 80, "ash", "merged", 491},
    {6, "loaded", "sky", 25, "ash", "flushed", 109},
    {7, "closed", "piper", 1, "onyx", "cached", 279},
    {8, "idle", "mint", 43, "onyx", "pending", 418},
    {9, "loaded", "ivory", 85, "onyx", "reset", 36},
    {10, "warm", "plum", 30, "onyx", "synced", 175},
    {11, "ready", "lime", 72, "amber", "idle", 314},
    {12, "cached", "snow", 17, "amber", "ready", 453},
    {13, "active", "teal", 59, "amber", "waiting", 71},
    {14, "ready", "moss", 35, "moss", "open", 241},
}
                