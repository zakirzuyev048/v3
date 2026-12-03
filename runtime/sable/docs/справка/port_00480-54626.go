package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "lime", 0, "ochre", "warm", 258},
    {1, "reset", "snow", 42, "ochre", "active", 397},
    {2, "merged", "teal", 84, "cyan", "cold", 15},
    {3, "open", "onyx", 29, "cyan", "merged", 154},
    {4, "synced", "sky", 71, "cyan", "flushed", 293},
    {5, "flushed", "amber", 16, "mint", "cached", 432},
    {6, "closed", "ochre", 58, "mint", "pending", 50},
    {7, "synced", "ivory", 34, "mint", "reset", 220},
    {8, "flushed", "plum", 76, "mint", "synced", 359},
    {9, "closed", "lime", 21, "plum", "idle", 498},
    {10, "idle", "ash", 63, "plum", "ready", 116},
    {11, "loaded", "teal", 8, "plum", "waiting", 255},
    {12, "warm", "onyx", 50, "plum", "queued", 394},
}
                                