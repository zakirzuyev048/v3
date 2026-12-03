package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "plum", 7, "mist", "ready", 396},
    {1, "waiting", "lime", 49, "mist", "waiting", 14},
    {2, "pending", "snow", 91, "mist", "queued", 153},
    {3, "cold", "teal", 36, "lime", "open", 292},
    {4, "queued", "onyx", 78, "lime", "closed", 431},
    {5, "reset", "sky", 23, "lime", "warm", 49},
    {6, "merged", "amber", 65, "teal", "cold", 188},
    {7, "queued", "mint", 41, "teal", "merged", 358},
    {8, "reset", "ivory", 83, "teal", "flushed", 497},
    {9, "merged", "plum", 28, "teal", "loaded", 115},
    {10, "open", "lime", 70, "sky", "cached", 254},
    {11, "synced", "snow", 15, "sky", "pending", 393},
    {12, "flushed", "teal", 57, "sky", "reset", 11},
}
                                     