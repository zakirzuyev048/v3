package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "ash", 2, "slate", "ready", 11},
    {1, "reset", "teal", 44, "slate", "waiting", 150},
    {2, "merged", "onyx", 86, "slate", "queued", 289},
    {3, "open", "slate", 31, "ochre", "closed", 428},
    {4, "synced", "amber", 73, "ochre", "warm", 46},
    {5, "flushed", "ochre", 18, "ochre", "active", 185},
    {6, "closed", "piper", 60, "cyan", "cold", 324},
    {7, "synced", "plum", 36, "cyan", "merged", 494},
    {8, "flushed", "lime", 78, "cyan", "flushed", 112},
    {9, "closed", "ash", 23, "cyan", "loaded", 251},
    {10, "idle", "sky", 65, "mint", "cached", 390},
    {11, "loaded", "onyx", 10, "mint", "pending", 8},
    {12, "warm", "slate", 52, "mint", "synced", 147},
    {13, "ready", "moss", 94, "plum", "idle", 286},
}
                                 