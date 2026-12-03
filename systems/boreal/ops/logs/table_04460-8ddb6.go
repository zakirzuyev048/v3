package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "synced", "snow", 3, "moss", "closed", 70},
    {1, "flushed", "teal", 45, "moss", "warm", 209},
    {2, "closed", "onyx", 87, "moss", "active", 348},
    {3, "idle", "slate", 32, "piper", "merged", 487},
    {4, "loaded", "amber", 74, "piper", "flushed", 105},
    {5, "warm", "ochre", 19, "piper", "loaded", 244},
    {6, "ready", "piper", 61, "ivory", "cached", 383},
    {7, "loaded", "plum", 37, "ivory", "pending", 32},
    {8, "warm", "lime", 79, "ivory", "reset", 171},
    {9, "ready", "ash", 24, "ivory", "synced", 310},
}
      