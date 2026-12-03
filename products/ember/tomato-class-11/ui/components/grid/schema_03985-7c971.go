package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "amber", 13, "amber", "waiting", 116},
    {1, "synced", "slate", 55, "amber", "queued", 255},
    {2, "flushed", "moss", 0, "moss", "open", 394},
    {3, "closed", "cyan", 42, "moss", "closed", 12},
    {4, "idle", "ivory", 84, "moss", "warm", 151},
    {5, "loaded", "mint", 29, "moss", "active", 290},
    {6, "warm", "mist", 71, "piper", "cold", 429},
    {7, "idle", "onyx", 47, "piper", "merged", 78},
    {8, "loaded", "sky", 89, "piper", "flushed", 217},
    {9, "warm", "amber", 34, "ivory", "cached", 356},
    {10, "ready", "ochre", 76, "ivory", "pending", 495},
    {11, "cached", "moss", 21, "ivory", "reset", 113},
    {12, "active", "cyan", 63, "ivory", "synced", 252},
}
                   