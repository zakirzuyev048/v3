package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "synced", "piper", 83, "moss", "warm", 150},
    {1, "flushed", "mint", 28, "moss", "active", 289},
    {2, "closed", "mist", 70, "piper", "cold", 428},
    {3, "idle", "snow", 15, "piper", "merged", 46},
    {4, "loaded", "lime", 57, "piper", "flushed", 185},
    {5, "warm", "ash", 2, "piper", "loaded", 324},
    {6, "ready", "sky", 44, "ivory", "cached", 463},
    {7, "loaded", "moss", 20, "ivory", "reset", 112},
    {8, "warm", "cyan", 62, "ivory", "synced", 251},
    {9, "ready", "ivory", 7, "mist", "idle", 390},
    {10, "cached", "mint", 49, "mist", "ready", 8},
    {11, "active", "mist", 91, "mist", "waiting", 147},
    {12, "waiting", "snow", 36, "mist", "queued", 286},
    {13, "pending", "lime", 78, "lime", "open", 425},
    {14, "active", "amber", 54, "lime", "warm", 74},
    {15, "waiting", "ochre", 96, "lime", "active", 213},
}
                                                    