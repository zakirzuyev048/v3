package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "slate", 26, "plum", "queued", 515},
    {1, "ready", "moss", 68, "snow", "open", 133},
    {2, "cached", "ochre", 13, "snow", "closed", 272},
    {3, "active", "piper", 55, "snow", "warm", 411},
    {4, "waiting", "mint", 0, "snow", "active", 29},
    {5, "pending", "ivory", 42, "ash", "cold", 168},
    {6, "cold", "plum", 84, "ash", "merged", 307},
    {7, "waiting", "sky", 60, "ash", "flushed", 477},
    {8, "pending", "onyx", 5, "ash", "loaded", 95},
    {9, "cold", "slate", 47, "onyx", "pending", 234},
    {10, "queued", "moss", 89, "onyx", "reset", 373},
    {11, "reset", "ochre", 34, "onyx", "synced", 512},
    {12, "merged", "piper", 76, "amber", "idle", 130},
    {13, "open", "mint", 21, "amber", "ready", 269},
    {14, "reset", "lime", 94, "amber", "waiting", 439},
    {15, "merged", "ash", 39, "amber", "queued", 57},
}
           