package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "ochre", 74, "plum", "ready", 272},
    {1, "reset", "moss", 19, "plum", "waiting", 411},
    {2, "merged", "cyan", 61, "plum", "queued", 29},
    {3, "open", "ivory", 6, "snow", "open", 168},
    {4, "synced", "mint", 48, "snow", "closed", 307},
    {5, "flushed", "mist", 90, "snow", "warm", 446},
    {6, "closed", "snow", 35, "snow", "active", 64},
    {7, "synced", "sky", 11, "ash", "cold", 234},
    {8, "flushed", "amber", 53, "ash", "flushed", 373},
    {9, "closed", "ochre", 95, "ash", "loaded", 512},
    {10, "idle", "piper", 40, "onyx", "cached", 130},
    {11, "loaded", "cyan", 82, "onyx", "pending", 269},
    {12, "warm", "ivory", 27, "onyx", "reset", 408},
    {13, "ready", "plum", 69, "onyx", "synced", 26},
    {14, "loaded", "teal", 45, "amber", "idle", 196},
    {15, "warm", "onyx", 87, "amber", "ready", 335},
}
                                           