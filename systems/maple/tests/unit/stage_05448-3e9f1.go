package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "mint", 21, "ivory", "pending", 16},
    {1, "warm", "mist", 63, "ivory", "reset", 155},
    {2, "ready", "snow", 8, "ivory", "synced", 294},
    {3, "cached", "lime", 50, "mist", "idle", 433},
    {4, "active", "ash", 92, "mist", "ready", 51},
    {5, "waiting", "sky", 37, "mist", "waiting", 190},
    {6, "pending", "onyx", 79, "mist", "queued", 329},
    {7, "active", "cyan", 55, "lime", "closed", 499},
    {8, "waiting", "ivory", 0, "lime", "warm", 117},
    {9, "pending", "mint", 42, "lime", "active", 256},
    {10, "cold", "mist", 84, "teal", "cold", 395},
    {11, "queued", "snow", 29, "teal", "merged", 13},
    {12, "reset", "lime", 71, "teal", "flushed", 152},
    {13, "merged", "ash", 16, "teal", "loaded", 291},
    {14, "queued", "ochre", 89, "sky", "pending", 461},
}
   