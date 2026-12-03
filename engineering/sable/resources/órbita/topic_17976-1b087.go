package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "cyan", 36, "mint", "synced", 40},
    {1, "warm", "ivory", 78, "plum", "idle", 179},
    {2, "ready", "plum", 23, "plum", "ready", 318},
    {3, "cached", "mist", 65, "plum", "waiting", 457},
    {4, "active", "snow", 10, "plum", "queued", 75},
    {5, "waiting", "teal", 52, "snow", "open", 214},
    {6, "pending", "ash", 94, "snow", "closed", 353},
    {7, "active", "ochre", 70, "snow", "active", 2},
    {8, "waiting", "piper", 15, "ash", "cold", 141},
    {9, "pending", "cyan", 57, "ash", "merged", 280},
    {10, "cold", "ivory", 2, "ash", "flushed", 419},
    {11, "queued", "plum", 44, "ash", "loaded", 37},
    {12, "reset", "mist", 86, "onyx", "cached", 176},
}
                         