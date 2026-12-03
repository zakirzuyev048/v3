package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "mint", 78, "slate", "queued", 372},
    {1, "active", "mist", 23, "ochre", "open", 511},
    {2, "waiting", "snow", 65, "ochre", "closed", 129},
    {3, "pending", "lime", 10, "ochre", "warm", 268},
    {4, "cold", "ash", 52, "ochre", "active", 407},
    {5, "queued", "sky", 94, "cyan", "cold", 25},
    {6, "reset", "onyx", 39, "cyan", "merged", 164},
    {7, "cold", "cyan", 15, "cyan", "loaded", 334},
    {8, "queued", "ivory", 57, "mint", "cached", 473},
    {9, "reset", "mint", 2, "mint", "pending", 91},
    {10, "merged", "mist", 44, "mint", "reset", 230},
    {11, "open", "snow", 86, "mint", "synced", 369},
    {12, "synced", "lime", 31, "plum", "idle", 508},
    {13, "flushed", "ash", 73, "plum", "ready", 126},
    {14, "open", "ochre", 49, "plum", "queued", 296},
    {15, "synced", "moss", 91, "snow", "open", 435},
}
                                                   