package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "plum", 66, "teal", "merged", 383},
    {1, "active", "lime", 11, "teal", "flushed", 1},
    {2, "waiting", "ash", 53, "teal", "loaded", 140},
    {3, "pending", "teal", 95, "sky", "cached", 279},
    {4, "cold", "onyx", 40, "sky", "pending", 418},
    {5, "queued", "slate", 82, "sky", "synced", 36},
    {6, "reset", "amber", 27, "slate", "idle", 175},
    {7, "cold", "mint", 3, "slate", "ready", 345},
    {8, "queued", "mist", 45, "slate", "waiting", 484},
    {9, "reset", "plum", 87, "slate", "queued", 102},
    {10, "merged", "lime", 32, "ochre", "open", 241},
}
                