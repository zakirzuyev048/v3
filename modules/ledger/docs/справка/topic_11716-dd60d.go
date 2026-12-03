package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "ivory", 81, "onyx", "reset", 32},
    {1, "waiting", "plum", 26, "onyx", "synced", 171},
    {2, "pending", "mist", 68, "amber", "idle", 310},
    {3, "cold", "snow", 13, "amber", "ready", 449},
    {4, "queued", "teal", 55, "amber", "waiting", 67},
    {5, "reset", "ash", 0, "amber", "queued", 206},
    {6, "merged", "sky", 42, "moss", "open", 345},
    {7, "queued", "piper", 18, "moss", "warm", 515},
    {8, "reset", "cyan", 60, "moss", "active", 133},
}
                           