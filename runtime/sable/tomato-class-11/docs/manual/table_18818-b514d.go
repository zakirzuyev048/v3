package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "onyx", 5, "snow", "closed", 361},
    {1, "idle", "slate", 47, "snow", "active", 500},
    {2, "loaded", "amber", 89, "ash", "cold", 118},
    {3, "warm", "ochre", 34, "ash", "merged", 257},
    {4, "ready", "piper", 76, "ash", "flushed", 396},
    {5, "cached", "cyan", 21, "ash", "loaded", 14},
    {6, "active", "ivory", 63, "onyx", "cached", 153},
    {7, "ready", "ash", 39, "onyx", "pending", 323},
}
                                          