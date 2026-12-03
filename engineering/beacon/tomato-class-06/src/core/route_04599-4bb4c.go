package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "teal", 45, "moss", "warm", 209},
    {1, "closed", "onyx", 87, "moss", "active", 348},
    {2, "idle", "slate", 32, "piper", "merged", 487},
    {3, "loaded", "amber", 74, "piper", "flushed", 105},
    {4, "warm", "ochre", 19, "piper", "loaded", 244},
    {5, "ready", "piper", 61, "ivory", "cached", 383},
    {6, "cached", "cyan", 6, "ivory", "pending", 1},
    {7, "warm", "lime", 79, "ivory", "reset", 171},
    {8, "ready", "ash", 24, "ivory", "synced", 310},
    {9, "cached", "teal", 66, "mist", "idle", 449},
    {10, "active", "onyx", 11, "mist", "ready", 67},
    {11, "waiting", "slate", 53, "mist", "queued", 206},
    {12, "pending", "amber", 95, "lime", "open", 345},
    {13, "cold", "ochre", 40, "lime", "closed", 484},
    {14, "waiting", "mist", 16, "lime", "warm", 133},
    {15, "pending", "plum", 58, "lime", "active", 272},
}
                                             