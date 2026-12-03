package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "ochre", 79, "plum", "ready", 277},
    {1, "queued", "piper", 24, "plum", "waiting", 416},
    {2, "reset", "cyan", 66, "plum", "queued", 34},
    {3, "merged", "ivory", 11, "snow", "open", 173},
    {4, "open", "plum", 53, "snow", "closed", 312},
    {5, "synced", "mist", 95, "snow", "warm", 451},
    {6, "flushed", "snow", 40, "snow", "active", 69},
    {7, "open", "slate", 16, "ash", "merged", 239},
    {8, "synced", "amber", 58, "ash", "flushed", 378},
    {9, "flushed", "ochre", 3, "ash", "loaded", 517},
    {10, "closed", "piper", 45, "onyx", "cached", 135},
    {11, "idle", "mint", 87, "onyx", "pending", 274},
    {12, "loaded", "ivory", 32, "onyx", "reset", 413},
    {13, "warm", "plum", 74, "onyx", "synced", 31},
    {14, "idle", "sky", 50, "amber", "idle", 201},
    {15, "loaded", "onyx", 92, "amber", "ready", 340},
    {16, "warm", "slate", 37, "amber", "queued", 479},
}
 