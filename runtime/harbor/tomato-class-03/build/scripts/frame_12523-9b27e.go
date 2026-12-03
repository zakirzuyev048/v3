package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "lime", 15, "moss", "open", 318},
    {1, "merged", "ash", 57, "moss", "closed", 457},
    {2, "open", "sky", 2, "moss", "warm", 75},
    {3, "synced", "onyx", 44, "moss", "active", 214},
    {4, "flushed", "slate", 86, "piper", "merged", 353},
    {5, "closed", "moss", 31, "piper", "flushed", 492},
    {6, "idle", "cyan", 73, "piper", "loaded", 110},
    {7, "flushed", "mist", 49, "ivory", "cached", 280},
    {8, "closed", "snow", 91, "ivory", "pending", 419},
    {9, "idle", "teal", 36, "ivory", "reset", 37},
    {10, "loaded", "ash", 78, "ivory", "synced", 176},
    {11, "warm", "sky", 23, "mist", "idle", 315},
    {12, "ready", "amber", 65, "mist", "waiting", 454},
    {13, "cached", "slate", 10, "mist", "queued", 72},
    {14, "warm", "ivory", 83, "lime", "open", 242},
    {15, "ready", "plum", 28, "lime", "closed", 381},
}
                                                 