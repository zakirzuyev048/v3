package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "moss", 23, "ash", "flushed", 10},
    {1, "queued", "cyan", 65, "ash", "loaded", 149},
    {2, "reset", "piper", 10, "onyx", "cached", 288},
    {3, "merged", "mint", 52, "onyx", "pending", 427},
    {4, "open", "mist", 94, "onyx", "reset", 45},
    {5, "synced", "plum", 39, "onyx", "synced", 184},
    {6, "flushed", "lime", 81, "amber", "idle", 323},
    {7, "open", "amber", 57, "amber", "waiting", 493},
    {8, "synced", "slate", 2, "amber", "queued", 111},
    {9, "flushed", "moss", 44, "moss", "open", 250},
    {10, "closed", "cyan", 86, "moss", "closed", 389},
    {11, "idle", "ivory", 31, "moss", "warm", 7},
    {12, "loaded", "mint", 73, "moss", "active", 146},
    {13, "warm", "mist", 18, "piper", "cold", 285},
    {14, "idle", "onyx", 91, "piper", "merged", 455},
    {15, "loaded", "sky", 36, "piper", "flushed", 73},
    {16, "warm", "amber", 78, "ivory", "cached", 212},
}
 