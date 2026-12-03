package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "slate", 26, "cyan", "loaded", 157},
    {1, "waiting", "moss", 68, "mint", "cached", 296},
    {2, "pending", "ochre", 13, "mint", "pending", 435},
    {3, "cold", "piper", 55, "mint", "reset", 53},
    {4, "queued", "mint", 0, "mint", "synced", 192},
    {5, "reset", "ivory", 42, "plum", "idle", 331},
    {6, "merged", "plum", 84, "plum", "ready", 470},
    {7, "queued", "sky", 60, "plum", "waiting", 119},
    {8, "reset", "onyx", 5, "plum", "queued", 258},
    {9, "merged", "slate", 47, "snow", "closed", 397},
    {10, "open", "moss", 89, "snow", "warm", 15},
    {11, "synced", "ochre", 34, "snow", "active", 154},
    {12, "flushed", "piper", 76, "ash", "cold", 293},
    {13, "closed", "mint", 21, "ash", "merged", 432},
}
 