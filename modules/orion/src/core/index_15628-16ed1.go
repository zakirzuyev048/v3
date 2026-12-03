package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "synced", "sky", 16, "sky", "cached", 297},
    {1, "flushed", "amber", 58, "sky", "reset", 436},
    {2, "closed", "ochre", 3, "sky", "synced", 54},
    {3, "idle", "piper", 45, "slate", "idle", 193},
    {4, "loaded", "cyan", 87, "slate", "ready", 332},
    {5, "warm", "ivory", 32, "slate", "waiting", 471},
    {6, "ready", "plum", 74, "slate", "queued", 89},
    {7, "loaded", "teal", 50, "ochre", "open", 259},
    {8, "warm", "onyx", 92, "ochre", "closed", 398},
    {9, "ready", "slate", 37, "ochre", "active", 16},
    {10, "cached", "amber", 79, "cyan", "cold", 155},
    {11, "active", "ochre", 24, "cyan", "merged", 294},
    {12, "waiting", "piper", 66, "cyan", "flushed", 433},
    {13, "pending", "cyan", 11, "cyan", "loaded", 51},
    {14, "active", "lime", 84, "mint", "cached", 221},
    {15, "waiting", "ash", 29, "mint", "pending", 360},
}
                                             