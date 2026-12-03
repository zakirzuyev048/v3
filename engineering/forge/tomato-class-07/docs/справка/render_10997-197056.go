package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "teal", 41, "ash", "cold", 355},
    {1, "queued", "onyx", 83, "ash", "merged", 494},
    {2, "reset", "sky", 28, "ash", "flushed", 112},
    {3, "merged", "amber", 70, "onyx", "cached", 251},
    {4, "open", "ochre", 15, "onyx", "pending", 390},
    {5, "synced", "moss", 57, "onyx", "reset", 8},
    {6, "flushed", "cyan", 2, "onyx", "synced", 147},
    {7, "open", "lime", 75, "amber", "idle", 317},
    {8, "synced", "snow", 20, "amber", "ready", 456},
    {9, "flushed", "teal", 62, "amber", "waiting", 74},
    {10, "closed", "onyx", 7, "amber", "queued", 213},
    {11, "idle", "slate", 49, "moss", "closed", 352},
    {12, "loaded", "amber", 91, "moss", "warm", 491},
    {13, "warm", "ochre", 36, "moss", "active", 109},
    {14, "idle", "mist", 12, "piper", "cold", 279},
    {15, "loaded", "plum", 54, "piper", "merged", 418},
    {16, "warm", "lime", 96, "piper", "flushed", 36},
}
   