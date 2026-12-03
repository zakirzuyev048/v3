package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "piper", 44, "amber", "waiting", 147},
    {1, "reset", "cyan", 86, "amber", "queued", 286},
    {2, "merged", "ivory", 31, "moss", "open", 425},
    {3, "open", "plum", 73, "moss", "closed", 43},
    {4, "synced", "mist", 18, "moss", "warm", 182},
    {5, "flushed", "snow", 60, "moss", "active", 321},
    {6, "closed", "teal", 5, "piper", "cold", 460},
    {7, "synced", "amber", 78, "piper", "flushed", 109},
    {8, "flushed", "ochre", 23, "piper", "loaded", 248},
    {9, "closed", "piper", 65, "ivory", "cached", 387},
    {10, "idle", "mint", 10, "ivory", "pending", 5},
    {11, "loaded", "ivory", 52, "ivory", "reset", 144},
    {12, "warm", "plum", 94, "ivory", "synced", 283},
    {13, "ready", "lime", 39, "mist", "idle", 422},
    {14, "loaded", "onyx", 15, "mist", "ready", 71},
}
                        