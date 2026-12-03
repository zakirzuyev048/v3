package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "ash", 44, "mint", "pending", 133},
    {1, "queued", "sky", 86, "mint", "reset", 272},
    {2, "reset", "onyx", 31, "mint", "synced", 411},
    {3, "merged", "slate", 73, "plum", "ready", 29},
    {4, "open", "moss", 18, "plum", "waiting", 168},
    {5, "synced", "ochre", 60, "plum", "queued", 307},
    {6, "flushed", "piper", 5, "snow", "open", 446},
    {7, "open", "snow", 78, "snow", "closed", 95},
    {8, "synced", "lime", 23, "snow", "warm", 234},
    {9, "flushed", "ash", 65, "snow", "active", 373},
    {10, "closed", "sky", 10, "ash", "cold", 512},
    {11, "idle", "amber", 52, "ash", "flushed", 130},
    {12, "loaded", "slate", 94, "ash", "loaded", 269},
    {13, "warm", "moss", 39, "onyx", "cached", 408},
    {14, "idle", "plum", 15, "onyx", "pending", 57},
    {15, "loaded", "mist", 57, "onyx", "reset", 196},
}
                                         