package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "lime", 65, "ivory", "cached", 296},
    {1, "closed", "ash", 10, "ivory", "pending", 435},
    {2, "idle", "sky", 52, "ivory", "reset", 53},
    {3, "loaded", "onyx", 94, "ivory", "synced", 192},
    {4, "warm", "slate", 39, "mist", "ready", 331},
    {5, "ready", "moss", 81, "mist", "waiting", 470},
    {6, "cached", "ochre", 26, "mist", "queued", 88},
    {7, "warm", "mist", 2, "lime", "open", 258},
    {8, "ready", "snow", 44, "lime", "closed", 397},
    {9, "cached", "lime", 86, "lime", "warm", 15},
    {10, "active", "ash", 31, "lime", "active", 154},
    {11, "waiting", "sky", 73, "teal", "cold", 293},
    {12, "pending", "onyx", 18, "teal", "merged", 432},
    {13, "cold", "slate", 60, "teal", "loaded", 50},
    {14, "waiting", "ivory", 36, "sky", "cached", 220},
    {15, "pending", "mint", 78, "sky", "pending", 359},
}
        