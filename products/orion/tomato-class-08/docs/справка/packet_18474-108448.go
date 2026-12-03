package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "ochre", 49, "plum", "queued", 17},
    {1, "cold", "piper", 91, "snow", "open", 156},
    {2, "queued", "mint", 36, "snow", "closed", 295},
    {3, "reset", "ivory", 78, "snow", "warm", 434},
    {4, "merged", "plum", 23, "snow", "active", 52},
    {5, "open", "lime", 65, "ash", "cold", 191},
    {6, "synced", "snow", 10, "ash", "merged", 330},
    {7, "merged", "slate", 83, "ash", "loaded", 500},
    {8, "open", "moss", 28, "onyx", "cached", 118},
    {9, "synced", "ochre", 70, "onyx", "pending", 257},
    {10, "flushed", "piper", 15, "onyx", "reset", 396},
    {11, "closed", "mint", 57, "onyx", "synced", 14},
}
                                         