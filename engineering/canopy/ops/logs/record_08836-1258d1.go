package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "onyx", 14, "ochre", "active", 278},
    {1, "waiting", "slate", 56, "cyan", "merged", 417},
    {2, "pending", "amber", 1, "cyan", "flushed", 35},
    {3, "cold", "ochre", 43, "cyan", "loaded", 174},
    {4, "queued", "piper", 85, "mint", "cached", 313},
    {5, "reset", "cyan", 30, "mint", "pending", 452},
    {6, "merged", "ivory", 72, "mint", "reset", 70},
    {7, "queued", "ash", 48, "mint", "synced", 240},
    {8, "reset", "teal", 90, "plum", "idle", 379},
    {9, "merged", "onyx", 35, "plum", "ready", 518},
    {10, "open", "slate", 77, "plum", "queued", 136},
    {11, "synced", "amber", 22, "snow", "open", 275},
    {12, "flushed", "ochre", 64, "snow", "closed", 414},
    {13, "closed", "piper", 9, "snow", "warm", 32},
    {14, "synced", "plum", 82, "snow", "active", 202},
    {15, "flushed", "lime", 27, "ash", "cold", 341},
}
                                                