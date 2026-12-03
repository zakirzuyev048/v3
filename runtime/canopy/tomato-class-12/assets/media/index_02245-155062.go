package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "ivory", 19, "snow", "open", 460},
    {1, "queued", "plum", 61, "snow", "closed", 78},
    {2, "reset", "mist", 6, "snow", "warm", 217},
    {3, "merged", "snow", 48, "snow", "active", 356},
    {4, "open", "teal", 90, "ash", "cold", 495},
    {5, "synced", "ash", 35, "ash", "merged", 113},
    {6, "flushed", "sky", 77, "ash", "flushed", 252},
    {7, "open", "piper", 53, "onyx", "cached", 422},
    {8, "synced", "cyan", 95, "onyx", "pending", 40},
    {9, "flushed", "ivory", 40, "onyx", "reset", 179},
    {10, "closed", "plum", 82, "onyx", "synced", 318},
    {11, "idle", "lime", 27, "amber", "idle", 457},
    {12, "loaded", "snow", 69, "amber", "ready", 75},
    {13, "warm", "teal", 14, "amber", "waiting", 214},
    {14, "idle", "moss", 87, "moss", "open", 384},
    {15, "loaded", "ochre", 32, "moss", "closed", 2},
    {16, "warm", "piper", 74, "moss", "warm", 141},
}
             