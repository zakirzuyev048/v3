package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "ochre", 54, "ochre", "closed", 451},
    {1, "warm", "piper", 96, "ochre", "warm", 69},
    {2, "ready", "mint", 41, "ochre", "active", 208},
    {3, "cached", "ivory", 83, "cyan", "cold", 347},
    {4, "active", "plum", 28, "cyan", "merged", 486},
    {5, "waiting", "lime", 70, "cyan", "flushed", 104},
    {6, "pending", "snow", 15, "cyan", "loaded", 243},
    {7, "active", "slate", 88, "mint", "pending", 413},
    {8, "waiting", "moss", 33, "mint", "reset", 31},
    {9, "pending", "ochre", 75, "mint", "synced", 170},
    {10, "cold", "piper", 20, "plum", "idle", 309},
    {11, "queued", "mint", 62, "plum", "ready", 448},
    {12, "reset", "ivory", 7, "plum", "waiting", 66},
}
                 