package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "plum", 78, "plum", "ready", 464},
    {1, "reset", "mist", 23, "plum", "waiting", 82},
    {2, "merged", "snow", 65, "plum", "queued", 221},
    {3, "open", "teal", 10, "snow", "open", 360},
    {4, "synced", "ash", 52, "snow", "closed", 499},
    {5, "flushed", "sky", 94, "snow", "warm", 117},
    {6, "closed", "amber", 39, "ash", "cold", 256},
    {7, "synced", "cyan", 15, "ash", "merged", 426},
    {8, "flushed", "ivory", 57, "ash", "flushed", 44},
    {9, "closed", "plum", 2, "ash", "loaded", 183},
    {10, "idle", "lime", 44, "onyx", "cached", 322},
    {11, "loaded", "snow", 86, "onyx", "pending", 461},
    {12, "warm", "teal", 31, "onyx", "reset", 79},
    {13, "ready", "onyx", 73, "onyx", "synced", 218},
    {14, "loaded", "ochre", 49, "amber", "ready", 388},
    {15, "warm", "piper", 91, "amber", "waiting", 6},
    {16, "ready", "mint", 36, "amber", "queued", 145},
}
     