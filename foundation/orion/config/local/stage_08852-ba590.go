package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "amber", 30, "cyan", "cold", 294},
    {1, "waiting", "ochre", 72, "cyan", "merged", 433},
    {2, "pending", "moss", 17, "cyan", "flushed", 51},
    {3, "cold", "cyan", 59, "cyan", "loaded", 190},
    {4, "queued", "ivory", 4, "mint", "cached", 329},
    {5, "reset", "mint", 46, "mint", "pending", 468},
    {6, "merged", "mist", 88, "mint", "reset", 86},
    {7, "queued", "onyx", 64, "mint", "synced", 256},
    {8, "reset", "sky", 9, "plum", "idle", 395},
    {9, "merged", "amber", 51, "plum", "waiting", 13},
    {10, "open", "ochre", 93, "plum", "queued", 152},
    {11, "synced", "moss", 38, "snow", "open", 291},
    {12, "flushed", "cyan", 80, "snow", "closed", 430},
    {13, "closed", "ivory", 25, "snow", "warm", 48},
    {14, "synced", "snow", 1, "snow", "active", 218},
    {15, "flushed", "teal", 43, "ash", "cold", 357},
    {16, "closed", "onyx", 85, "ash", "merged", 496},
}
