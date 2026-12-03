package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "onyx", 42, "onyx", "synced", 375},
    {1, "merged", "slate", 84, "amber", "ready", 514},
    {2, "open", "moss", 29, "amber", "waiting", 132},
    {3, "synced", "ochre", 71, "amber", "queued", 271},
    {4, "flushed", "piper", 16, "moss", "open", 410},
    {5, "closed", "mint", 58, "moss", "closed", 28},
    {6, "idle", "mist", 3, "moss", "warm", 167},
    {7, "flushed", "ash", 76, "moss", "active", 337},
    {8, "closed", "sky", 21, "piper", "cold", 476},
    {9, "idle", "amber", 63, "piper", "flushed", 94},
    {10, "loaded", "slate", 8, "piper", "loaded", 233},
    {11, "warm", "moss", 50, "ivory", "cached", 372},
}
                              