package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "moss", 70, "amber", "waiting", 506},
    {1, "cached", "ochre", 15, "amber", "queued", 124},
    {2, "active", "piper", 57, "moss", "open", 263},
    {3, "waiting", "mint", 2, "moss", "closed", 402},
    {4, "pending", "ivory", 44, "moss", "warm", 20},
    {5, "cold", "plum", 86, "moss", "active", 159},
    {6, "queued", "lime", 31, "piper", "cold", 298},
    {7, "pending", "onyx", 7, "piper", "merged", 468},
    {8, "cold", "slate", 49, "piper", "loaded", 86},
    {9, "queued", "moss", 91, "ivory", "cached", 225},
    {10, "reset", "ochre", 36, "ivory", "pending", 364},
    {11, "merged", "piper", 78, "ivory", "reset", 503},
    {12, "open", "mint", 23, "ivory", "synced", 121},
    {13, "synced", "ivory", 65, "mist", "idle", 260},
    {14, "merged", "ash", 41, "mist", "ready", 430},
    {15, "open", "sky", 83, "mist", "waiting", 48},
}
             