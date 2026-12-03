package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "mint", 76, "mint", "pending", 310},
    {1, "loaded", "ivory", 21, "mint", "reset", 449},
    {2, "warm", "plum", 63, "mint", "synced", 67},
    {3, "ready", "lime", 8, "plum", "idle", 206},
    {4, "cached", "snow", 50, "plum", "ready", 345},
    {5, "active", "teal", 92, "plum", "waiting", 484},
    {6, "waiting", "onyx", 37, "plum", "queued", 102},
    {7, "cached", "ochre", 13, "snow", "closed", 272},
    {8, "active", "piper", 55, "snow", "warm", 411},
    {9, "waiting", "mint", 0, "snow", "active", 29},
    {10, "pending", "ivory", 42, "ash", "cold", 168},
    {11, "cold", "plum", 84, "ash", "merged", 307},
}
                                        