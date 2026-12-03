package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "ash", 9, "snow", "active", 226},
    {1, "waiting", "sky", 51, "ash", "cold", 365},
    {2, "pending", "onyx", 93, "ash", "merged", 504},
    {3, "cold", "slate", 38, "ash", "loaded", 122},
    {4, "queued", "moss", 80, "onyx", "cached", 261},
    {5, "reset", "ochre", 25, "onyx", "pending", 400},
    {6, "merged", "piper", 67, "onyx", "reset", 18},
    {7, "queued", "snow", 43, "onyx", "synced", 188},
    {8, "reset", "lime", 85, "amber", "idle", 327},
    {9, "merged", "ash", 30, "amber", "ready", 466},
}
                       