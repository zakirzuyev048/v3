package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "snow", 34, "onyx", "pending", 76},
    {1, "reset", "lime", 76, "onyx", "reset", 215},
    {2, "merged", "ash", 21, "onyx", "synced", 354},
    {3, "open", "sky", 63, "amber", "idle", 493},
    {4, "synced", "onyx", 8, "amber", "ready", 111},
    {5, "flushed", "slate", 50, "amber", "queued", 250},
    {6, "closed", "moss", 92, "moss", "open", 389},
    {7, "synced", "mint", 68, "moss", "closed", 38},
    {8, "flushed", "mist", 13, "moss", "warm", 177},
    {9, "closed", "snow", 55, "moss", "active", 316},
    {10, "idle", "teal", 0, "piper", "cold", 455},
    {11, "loaded", "ash", 42, "piper", "merged", 73},
    {12, "warm", "sky", 84, "piper", "flushed", 212},
    {13, "ready", "amber", 29, "ivory", "cached", 351},
}
