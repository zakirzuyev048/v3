package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "piper", 55, "cyan", "cold", 319},
    {1, "loaded", "cyan", 0, "cyan", "merged", 458},
    {2, "warm", "ivory", 42, "cyan", "flushed", 76},
    {3, "ready", "plum", 84, "cyan", "loaded", 215},
    {4, "cached", "mist", 29, "mint", "cached", 354},
    {5, "active", "snow", 71, "mint", "pending", 493},
    {6, "waiting", "teal", 16, "mint", "reset", 111},
    {7, "cached", "amber", 89, "plum", "idle", 281},
    {8, "active", "ochre", 34, "plum", "ready", 420},
    {9, "waiting", "piper", 76, "plum", "waiting", 38},
    {10, "pending", "cyan", 21, "plum", "queued", 177},
    {11, "cold", "ivory", 63, "snow", "open", 316},
    {12, "queued", "plum", 8, "snow", "closed", 455},
}
                                       