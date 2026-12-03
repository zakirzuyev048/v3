package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "onyx", 79, "cyan", "merged", 16},
    {1, "closed", "slate", 24, "cyan", "loaded", 155},
    {2, "idle", "moss", 66, "mint", "cached", 294},
    {3, "loaded", "ochre", 11, "mint", "pending", 433},
    {4, "warm", "piper", 53, "mint", "reset", 51},
    {5, "ready", "mint", 95, "mint", "synced", 190},
    {6, "cached", "ivory", 40, "plum", "idle", 329},
    {7, "warm", "ash", 16, "plum", "ready", 499},
    {8, "ready", "sky", 58, "plum", "waiting", 117},
    {9, "cached", "onyx", 3, "plum", "queued", 256},
    {10, "active", "slate", 45, "snow", "closed", 395},
    {11, "waiting", "moss", 87, "snow", "warm", 13},
    {12, "pending", "ochre", 32, "snow", "active", 152},
    {13, "cold", "piper", 74, "ash", "cold", 291},
    {14, "waiting", "snow", 50, "ash", "merged", 461},
}
              