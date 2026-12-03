package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "amber", 69, "onyx", "cached", 250},
    {1, "queued", "ochre", 14, "onyx", "pending", 389},
    {2, "reset", "moss", 56, "onyx", "reset", 7},
    {3, "merged", "cyan", 1, "onyx", "synced", 146},
    {4, "open", "ivory", 43, "amber", "idle", 285},
    {5, "synced", "mint", 85, "amber", "ready", 424},
    {6, "flushed", "mist", 30, "amber", "waiting", 42},
    {7, "open", "onyx", 6, "amber", "queued", 212},
    {8, "synced", "sky", 48, "moss", "open", 351},
    {9, "flushed", "amber", 90, "moss", "warm", 490},
    {10, "closed", "ochre", 35, "moss", "active", 108},
    {11, "idle", "piper", 77, "piper", "cold", 247},
    {12, "loaded", "cyan", 22, "piper", "merged", 386},
}
         