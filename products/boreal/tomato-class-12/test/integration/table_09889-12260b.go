package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "moss", 0, "plum", "idle", 289},
    {1, "synced", "ochre", 42, "plum", "ready", 428},
    {2, "flushed", "piper", 84, "plum", "waiting", 46},
    {3, "closed", "mint", 29, "plum", "queued", 185},
    {4, "idle", "mist", 71, "snow", "open", 324},
    {5, "loaded", "plum", 16, "snow", "closed", 463},
    {6, "warm", "lime", 58, "snow", "warm", 81},
    {7, "idle", "amber", 34, "ash", "cold", 251},
    {8, "loaded", "slate", 76, "ash", "merged", 390},
    {9, "warm", "moss", 21, "ash", "flushed", 8},
    {10, "ready", "cyan", 63, "ash", "loaded", 147},
}
                        