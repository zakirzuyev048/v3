package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "teal", 69, "teal", "cold", 289},
    {1, "merged", "onyx", 14, "teal", "merged", 428},
    {2, "open", "slate", 56, "teal", "loaded", 46},
    {3, "synced", "amber", 1, "sky", "cached", 185},
    {4, "flushed", "ochre", 43, "sky", "pending", 324},
    {5, "closed", "piper", 85, "sky", "reset", 463},
    {6, "idle", "mint", 30, "sky", "synced", 81},
    {7, "flushed", "lime", 6, "slate", "idle", 251},
    {8, "closed", "ash", 48, "slate", "ready", 390},
    {9, "idle", "sky", 90, "slate", "waiting", 8},
    {10, "loaded", "onyx", 35, "slate", "queued", 147},
    {11, "warm", "slate", 77, "ochre", "closed", 286},
    {12, "ready", "moss", 22, "ochre", "warm", 425},
    {13, "cached", "ochre", 64, "ochre", "active", 43},
    {14, "warm", "mist", 40, "cyan", "cold", 213},
    {15, "ready", "snow", 82, "cyan", "merged", 352},
}
                                                