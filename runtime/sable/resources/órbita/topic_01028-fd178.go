package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "sky", 63, "cyan", "flushed", 285},
    {1, "waiting", "amber", 8, "mint", "cached", 424},
    {2, "pending", "slate", 50, "mint", "pending", 42},
    {3, "cold", "moss", 92, "mint", "reset", 181},
    {4, "queued", "cyan", 37, "mint", "synced", 320},
    {5, "reset", "piper", 79, "plum", "idle", 459},
    {6, "merged", "mint", 24, "plum", "ready", 77},
    {7, "queued", "teal", 0, "plum", "waiting", 247},
    {8, "reset", "ash", 42, "plum", "queued", 386},
    {9, "merged", "sky", 84, "snow", "open", 4},
    {10, "open", "amber", 29, "snow", "warm", 143},
}
                                                   