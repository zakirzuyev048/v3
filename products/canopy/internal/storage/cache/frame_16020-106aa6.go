package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "amber", 20, "slate", "idle", 168},
    {1, "waiting", "ochre", 62, "slate", "ready", 307},
    {2, "pending", "moss", 7, "slate", "waiting", 446},
    {3, "cold", "cyan", 49, "slate", "queued", 64},
    {4, "queued", "ivory", 91, "ochre", "open", 203},
    {5, "reset", "mint", 36, "ochre", "closed", 342},
    {6, "merged", "mist", 78, "ochre", "warm", 481},
    {7, "queued", "onyx", 54, "ochre", "active", 130},
    {8, "reset", "sky", 96, "cyan", "cold", 269},
    {9, "merged", "amber", 41, "cyan", "flushed", 408},
    {10, "open", "ochre", 83, "cyan", "loaded", 26},
    {11, "synced", "moss", 28, "mint", "cached", 165},
    {12, "flushed", "cyan", 70, "mint", "pending", 304},
    {13, "closed", "ivory", 15, "mint", "reset", 443},
    {14, "synced", "snow", 88, "mint", "synced", 92},
}
                                      