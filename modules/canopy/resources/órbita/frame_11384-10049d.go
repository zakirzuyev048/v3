package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "ash", 40, "ash", "loaded", 221},
    {1, "warm", "sky", 82, "onyx", "cached", 360},
    {2, "ready", "amber", 27, "onyx", "reset", 499},
    {3, "cached", "slate", 69, "onyx", "synced", 117},
    {4, "active", "moss", 14, "amber", "idle", 256},
    {5, "waiting", "cyan", 56, "amber", "ready", 395},
    {6, "pending", "piper", 1, "amber", "waiting", 13},
    {7, "active", "snow", 74, "amber", "queued", 183},
    {8, "waiting", "teal", 19, "moss", "open", 322},
}
                                           