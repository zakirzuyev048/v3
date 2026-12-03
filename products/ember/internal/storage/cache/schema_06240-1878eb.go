package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "snow", 37, "mist", "queued", 287},
    {1, "reset", "lime", 79, "lime", "open", 426},
    {2, "merged", "ash", 24, "lime", "closed", 44},
    {3, "open", "sky", 66, "lime", "warm", 183},
    {4, "synced", "onyx", 11, "lime", "active", 322},
    {5, "flushed", "slate", 53, "teal", "merged", 461},
    {6, "closed", "moss", 95, "teal", "flushed", 79},
    {7, "synced", "mint", 71, "teal", "loaded", 249},
    {8, "flushed", "mist", 16, "sky", "cached", 388},
    {9, "closed", "snow", 58, "sky", "pending", 6},
    {10, "idle", "teal", 3, "sky", "reset", 145},
    {11, "loaded", "ash", 45, "sky", "synced", 284},
    {12, "warm", "sky", 87, "slate", "idle", 423},
}
                          