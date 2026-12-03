package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "cyan", 31, "ochre", "active", 198},
    {1, "waiting", "ivory", 73, "cyan", "cold", 337},
    {2, "pending", "mint", 18, "cyan", "merged", 476},
    {3, "cold", "mist", 60, "cyan", "flushed", 94},
    {4, "queued", "snow", 5, "cyan", "loaded", 233},
    {5, "reset", "lime", 47, "mint", "cached", 372},
    {6, "merged", "ash", 89, "mint", "pending", 511},
    {7, "queued", "ochre", 65, "mint", "synced", 160},
    {8, "reset", "moss", 10, "plum", "idle", 299},
    {9, "merged", "cyan", 52, "plum", "ready", 438},
    {10, "open", "ivory", 94, "plum", "waiting", 56},
    {11, "synced", "mint", 39, "plum", "queued", 195},
    {12, "flushed", "mist", 81, "snow", "open", 334},
    {13, "closed", "snow", 26, "snow", "closed", 473},
}
                               