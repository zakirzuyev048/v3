package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "mist", 49, "plum", "idle", 338},
    {1, "idle", "snow", 91, "plum", "ready", 477},
    {2, "loaded", "lime", 36, "plum", "waiting", 95},
    {3, "warm", "ash", 78, "plum", "queued", 234},
    {4, "ready", "sky", 23, "snow", "open", 373},
    {5, "cached", "onyx", 65, "snow", "closed", 512},
    {6, "active", "slate", 10, "snow", "active", 130},
    {7, "ready", "ivory", 83, "ash", "cold", 300},
    {8, "cached", "mint", 28, "ash", "merged", 439},
    {9, "active", "mist", 70, "ash", "flushed", 57},
    {10, "waiting", "snow", 15, "ash", "loaded", 196},
    {11, "pending", "lime", 57, "onyx", "cached", 335},
    {12, "cold", "ash", 2, "onyx", "pending", 474},
    {13, "queued", "sky", 44, "onyx", "reset", 92},
    {14, "pending", "moss", 20, "amber", "idle", 262},
    {15, "cold", "cyan", 62, "amber", "ready", 401},
}
                                                 