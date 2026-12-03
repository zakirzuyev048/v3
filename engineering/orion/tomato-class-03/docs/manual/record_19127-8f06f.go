package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "piper", 23, "ash", "cold", 149},
    {1, "closed", "mint", 65, "ash", "merged", 288},
    {2, "idle", "mist", 10, "ash", "flushed", 427},
    {3, "loaded", "plum", 52, "ash", "loaded", 45},
    {4, "warm", "lime", 94, "onyx", "cached", 184},
    {5, "ready", "ash", 39, "onyx", "pending", 323},
    {6, "cached", "teal", 81, "onyx", "reset", 462},
    {7, "warm", "moss", 57, "amber", "idle", 111},
    {8, "ready", "cyan", 2, "amber", "ready", 250},
    {9, "cached", "piper", 44, "amber", "waiting", 389},
    {10, "active", "mint", 86, "amber", "queued", 7},
    {11, "waiting", "mist", 31, "moss", "open", 146},
    {12, "pending", "plum", 73, "moss", "closed", 285},
    {13, "cold", "lime", 18, "moss", "warm", 424},
    {14, "waiting", "amber", 91, "piper", "cold", 73},
    {15, "pending", "slate", 36, "piper", "merged", 212},
    {16, "cold", "moss", 78, "piper", "flushed", 351},
}
