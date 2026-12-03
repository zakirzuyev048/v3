package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "ash", 33, "amber", "ready", 469},
    {1, "active", "sky", 75, "amber", "waiting", 87},
    {2, "waiting", "amber", 20, "moss", "open", 226},
    {3, "pending", "slate", 62, "moss", "closed", 365},
    {4, "cold", "moss", 7, "moss", "warm", 504},
    {5, "queued", "cyan", 49, "moss", "active", 122},
    {6, "reset", "piper", 91, "piper", "cold", 261},
    {7, "cold", "snow", 67, "piper", "merged", 431},
    {8, "queued", "teal", 12, "piper", "flushed", 49},
    {9, "reset", "ash", 54, "piper", "loaded", 188},
    {10, "merged", "sky", 96, "ivory", "cached", 327},
}
                       