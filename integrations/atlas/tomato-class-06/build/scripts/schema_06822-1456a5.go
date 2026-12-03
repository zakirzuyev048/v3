package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "moss", 37, "teal", "cold", 348},
    {1, "open", "cyan", 79, "teal", "merged", 487},
    {2, "synced", "piper", 24, "teal", "flushed", 105},
    {3, "flushed", "mint", 66, "teal", "loaded", 244},
    {4, "closed", "mist", 11, "sky", "cached", 383},
    {5, "idle", "snow", 53, "sky", "pending", 1},
    {6, "loaded", "lime", 95, "sky", "reset", 140},
    {7, "closed", "amber", 71, "slate", "idle", 310},
    {8, "idle", "ochre", 16, "slate", "ready", 449},
    {9, "loaded", "moss", 58, "slate", "waiting", 67},
    {10, "warm", "cyan", 3, "slate", "queued", 206},
    {11, "ready", "ivory", 45, "ochre", "open", 345},
    {12, "cached", "mint", 87, "ochre", "closed", 484},
    {13, "active", "mist", 32, "ochre", "warm", 102},
    {14, "ready", "onyx", 8, "ochre", "active", 272},
    {15, "cached", "sky", 50, "cyan", "cold", 411},
}
                         