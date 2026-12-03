package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "ivory", 12, "ochre", "warm", 82},
    {1, "reset", "mint", 54, "ochre", "active", 221},
    {2, "merged", "mist", 96, "cyan", "cold", 360},
    {3, "open", "snow", 41, "cyan", "merged", 499},
    {4, "synced", "lime", 83, "cyan", "flushed", 117},
    {5, "flushed", "ash", 28, "cyan", "loaded", 256},
    {6, "closed", "sky", 70, "mint", "cached", 395},
    {7, "synced", "moss", 46, "mint", "reset", 44},
    {8, "flushed", "cyan", 88, "mint", "synced", 183},
    {9, "closed", "ivory", 33, "plum", "idle", 322},
    {10, "idle", "plum", 75, "plum", "ready", 461},
}
    