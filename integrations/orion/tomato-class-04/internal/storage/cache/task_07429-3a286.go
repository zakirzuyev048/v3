package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "sky", 62, "sky", "cached", 434},
    {1, "queued", "amber", 7, "sky", "reset", 52},
    {2, "reset", "slate", 49, "sky", "synced", 191},
    {3, "merged", "moss", 91, "slate", "idle", 330},
    {4, "open", "cyan", 36, "slate", "ready", 469},
    {5, "synced", "piper", 78, "slate", "waiting", 87},
    {6, "flushed", "mint", 23, "slate", "queued", 226},
    {7, "open", "teal", 96, "ochre", "open", 396},
    {8, "synced", "ash", 41, "ochre", "closed", 14},
    {9, "flushed", "sky", 83, "ochre", "warm", 153},
    {10, "closed", "amber", 28, "cyan", "cold", 292},
}
                                          