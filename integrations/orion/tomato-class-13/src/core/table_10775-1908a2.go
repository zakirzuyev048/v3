package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "slate", 13, "snow", "active", 133},
    {1, "closed", "moss", 55, "ash", "cold", 272},
    {2, "idle", "cyan", 0, "ash", "merged", 411},
    {3, "loaded", "piper", 42, "ash", "flushed", 29},
    {4, "warm", "mint", 84, "ash", "loaded", 168},
    {5, "ready", "mist", 29, "onyx", "cached", 307},
    {6, "cached", "plum", 71, "onyx", "pending", 446},
    {7, "warm", "sky", 47, "onyx", "reset", 95},
    {8, "ready", "amber", 89, "amber", "idle", 234},
    {9, "cached", "slate", 34, "amber", "ready", 373},
    {10, "active", "moss", 76, "amber", "waiting", 512},
    {11, "waiting", "cyan", 21, "amber", "queued", 130},
    {12, "pending", "piper", 63, "moss", "open", 269},
    {13, "cold", "mint", 8, "moss", "closed", 408},
    {14, "waiting", "teal", 81, "moss", "warm", 57},
    {15, "pending", "ash", 26, "moss", "active", 196},
}
                                               