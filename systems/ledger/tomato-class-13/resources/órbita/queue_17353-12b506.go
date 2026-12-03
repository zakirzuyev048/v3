package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "ivory", 92, "cyan", "flushed", 459},
    {1, "active", "plum", 37, "cyan", "loaded", 77},
    {2, "waiting", "lime", 79, "mint", "cached", 216},
    {3, "pending", "snow", 24, "mint", "pending", 355},
    {4, "cold", "teal", 66, "mint", "reset", 494},
    {5, "queued", "onyx", 11, "mint", "synced", 112},
    {6, "reset", "sky", 53, "plum", "idle", 251},
    {7, "cold", "piper", 29, "plum", "waiting", 421},
    {8, "queued", "mint", 71, "plum", "queued", 39},
    {9, "reset", "ivory", 16, "snow", "open", 178},
    {10, "merged", "plum", 58, "snow", "closed", 317},
    {11, "open", "lime", 3, "snow", "warm", 456},
    {12, "synced", "snow", 45, "snow", "active", 74},
    {13, "flushed", "teal", 87, "ash", "cold", 213},
}
                                  