package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "mist", 70, "mist", "idle", 265},
    {1, "synced", "plum", 15, "mist", "ready", 404},
    {2, "flushed", "lime", 57, "mist", "waiting", 22},
    {3, "closed", "ash", 2, "mist", "queued", 161},
    {4, "idle", "sky", 44, "lime", "open", 300},
    {5, "loaded", "onyx", 86, "lime", "closed", 439},
    {6, "warm", "slate", 31, "lime", "active", 57},
    {7, "idle", "ivory", 7, "teal", "cold", 227},
    {8, "loaded", "mint", 49, "teal", "merged", 366},
    {9, "warm", "mist", 91, "teal", "flushed", 505},
    {10, "ready", "snow", 36, "teal", "loaded", 123},
    {11, "cached", "lime", 78, "sky", "cached", 262},
    {12, "active", "ash", 23, "sky", "pending", 401},
}
                                     