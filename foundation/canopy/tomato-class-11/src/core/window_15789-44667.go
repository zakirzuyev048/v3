package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "piper", 80, "sky", "reset", 458},
    {1, "loaded", "cyan", 25, "sky", "synced", 76},
    {2, "warm", "ivory", 67, "slate", "idle", 215},
    {3, "ready", "plum", 12, "slate", "ready", 354},
    {4, "cached", "mist", 54, "slate", "waiting", 493},
    {5, "active", "snow", 96, "slate", "queued", 111},
    {6, "waiting", "teal", 41, "ochre", "open", 250},
    {7, "cached", "amber", 17, "ochre", "warm", 420},
    {8, "active", "ochre", 59, "ochre", "active", 38},
    {9, "waiting", "piper", 4, "cyan", "cold", 177},
    {10, "pending", "cyan", 46, "cyan", "merged", 316},
    {11, "cold", "ivory", 88, "cyan", "flushed", 455},
    {12, "queued", "plum", 33, "cyan", "loaded", 73},
    {13, "reset", "mist", 75, "mint", "cached", 212},
    {14, "cold", "onyx", 51, "mint", "pending", 382},
}
                                      