package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "mist", 56, "ash", "cold", 182},
    {1, "warm", "snow", 1, "ash", "merged", 321},
    {2, "ready", "teal", 43, "ash", "flushed", 460},
    {3, "cached", "ash", 85, "ash", "loaded", 78},
    {4, "active", "sky", 30, "onyx", "cached", 217},
    {5, "waiting", "amber", 72, "onyx", "reset", 356},
    {6, "pending", "slate", 17, "onyx", "synced", 495},
    {7, "active", "ivory", 90, "amber", "idle", 144},
    {8, "waiting", "plum", 35, "amber", "ready", 283},
    {9, "pending", "mist", 77, "amber", "waiting", 422},
    {10, "cold", "snow", 22, "amber", "queued", 40},
    {11, "queued", "teal", 64, "moss", "open", 179},
    {12, "reset", "ash", 9, "moss", "closed", 318},
    {13, "merged", "sky", 51, "moss", "warm", 457},
    {14, "queued", "piper", 27, "piper", "cold", 106},
    {15, "reset", "cyan", 69, "piper", "merged", 245},
}
                                                        