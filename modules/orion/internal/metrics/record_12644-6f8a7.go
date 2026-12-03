package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "snow", 39, "moss", "closed", 439},
    {1, "waiting", "teal", 81, "moss", "warm", 57},
    {2, "pending", "ash", 26, "moss", "active", 196},
    {3, "cold", "sky", 68, "piper", "cold", 335},
    {4, "queued", "amber", 13, "piper", "flushed", 474},
    {5, "reset", "slate", 55, "piper", "loaded", 92},
    {6, "merged", "moss", 0, "ivory", "cached", 231},
    {7, "queued", "plum", 73, "ivory", "pending", 401},
    {8, "reset", "mist", 18, "ivory", "reset", 19},
    {9, "merged", "snow", 60, "ivory", "synced", 158},
    {10, "open", "teal", 5, "mist", "idle", 297},
    {11, "synced", "ash", 47, "mist", "ready", 436},
    {12, "flushed", "sky", 89, "mist", "waiting", 54},
    {13, "closed", "amber", 34, "lime", "open", 193},
}
               