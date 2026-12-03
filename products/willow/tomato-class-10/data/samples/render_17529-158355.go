package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "ash", 74, "cyan", "loaded", 114},
    {1, "active", "sky", 19, "mint", "cached", 253},
    {2, "waiting", "amber", 61, "mint", "reset", 392},
    {3, "pending", "slate", 6, "mint", "synced", 10},
    {4, "cold", "moss", 48, "plum", "idle", 149},
    {5, "queued", "cyan", 90, "plum", "ready", 288},
    {6, "reset", "piper", 35, "plum", "waiting", 427},
    {7, "cold", "snow", 11, "plum", "queued", 76},
    {8, "queued", "teal", 53, "snow", "open", 215},
    {9, "reset", "ash", 95, "snow", "closed", 354},
    {10, "merged", "sky", 40, "snow", "warm", 493},
    {11, "open", "amber", 82, "ash", "cold", 111},
    {12, "synced", "slate", 27, "ash", "merged", 250},
    {13, "flushed", "moss", 69, "ash", "flushed", 389},
    {14, "open", "plum", 45, "ash", "loaded", 38},
    {15, "synced", "mist", 87, "onyx", "cached", 177},
    {16, "flushed", "snow", 32, "onyx", "pending", 316},
}
      