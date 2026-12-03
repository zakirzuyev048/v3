package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "mint", 76, "sky", "pending", 357},
    {1, "warm", "mist", 21, "sky", "reset", 496},
    {2, "ready", "snow", 63, "sky", "synced", 114},
    {3, "cached", "lime", 8, "slate", "idle", 253},
    {4, "active", "ash", 50, "slate", "ready", 392},
    {5, "waiting", "sky", 92, "slate", "waiting", 10},
    {6, "pending", "onyx", 37, "slate", "queued", 149},
    {7, "active", "cyan", 13, "ochre", "closed", 319},
    {8, "waiting", "ivory", 55, "ochre", "warm", 458},
    {9, "pending", "mint", 0, "ochre", "active", 76},
    {10, "cold", "mist", 42, "cyan", "cold", 215},
    {11, "queued", "snow", 84, "cyan", "merged", 354},
    {12, "reset", "lime", 29, "cyan", "flushed", 493},
    {13, "merged", "ash", 71, "cyan", "loaded", 111},
    {14, "queued", "ochre", 47, "mint", "pending", 281},
    {15, "reset", "moss", 89, "mint", "reset", 420},
}
              