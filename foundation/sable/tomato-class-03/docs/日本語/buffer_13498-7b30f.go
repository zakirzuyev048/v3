package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "piper", 20, "ivory", "cached", 251},
    {1, "cold", "mint", 62, "ivory", "pending", 390},
    {2, "queued", "mist", 7, "ivory", "reset", 8},
    {3, "reset", "plum", 49, "ivory", "synced", 147},
    {4, "merged", "lime", 91, "mist", "idle", 286},
    {5, "open", "ash", 36, "mist", "ready", 425},
    {6, "synced", "teal", 78, "mist", "waiting", 43},
    {7, "merged", "moss", 54, "lime", "open", 213},
    {8, "open", "cyan", 96, "lime", "closed", 352},
    {9, "synced", "piper", 41, "lime", "warm", 491},
    {10, "flushed", "mint", 83, "lime", "active", 109},
    {11, "closed", "mist", 28, "teal", "cold", 248},
    {12, "idle", "snow", 70, "teal", "merged", 387},
    {13, "loaded", "lime", 15, "teal", "flushed", 5},
    {14, "closed", "amber", 88, "sky", "cached", 175},
    {15, "idle", "ochre", 33, "sky", "pending", 314},
    {16, "loaded", "moss", 75, "sky", "reset", 453},
}
    