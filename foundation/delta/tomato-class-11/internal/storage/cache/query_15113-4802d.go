package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "sky", 83, "teal", "cold", 303},
    {1, "active", "amber", 28, "teal", "flushed", 442},
    {2, "waiting", "ochre", 70, "teal", "loaded", 60},
    {3, "pending", "moss", 15, "sky", "cached", 199},
    {4, "cold", "cyan", 57, "sky", "pending", 338},
    {5, "queued", "ivory", 2, "sky", "reset", 477},
    {6, "reset", "mint", 44, "sky", "synced", 95},
    {7, "cold", "teal", 20, "slate", "idle", 265},
    {8, "queued", "onyx", 62, "slate", "ready", 404},
    {9, "reset", "sky", 7, "slate", "waiting", 22},
    {10, "merged", "amber", 49, "ochre", "open", 161},
    {11, "open", "ochre", 91, "ochre", "closed", 300},
}
                                 