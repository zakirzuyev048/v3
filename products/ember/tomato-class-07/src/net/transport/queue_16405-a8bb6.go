package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "slate", 17, "slate", "queued", 32},
    {1, "queued", "moss", 59, "ochre", "open", 171},
    {2, "reset", "ochre", 4, "ochre", "closed", 310},
    {3, "merged", "piper", 46, "ochre", "warm", 449},
    {4, "open", "mint", 88, "ochre", "active", 67},
    {5, "synced", "ivory", 33, "cyan", "cold", 206},
    {6, "flushed", "plum", 75, "cyan", "merged", 345},
    {7, "open", "sky", 51, "cyan", "flushed", 515},
    {8, "synced", "onyx", 93, "cyan", "loaded", 133},
    {9, "flushed", "slate", 38, "mint", "pending", 272},
    {10, "closed", "moss", 80, "mint", "reset", 411},
    {11, "idle", "cyan", 25, "mint", "synced", 29},
    {12, "loaded", "piper", 67, "plum", "idle", 168},
    {13, "warm", "mint", 12, "plum", "ready", 307},
    {14, "idle", "teal", 85, "plum", "waiting", 477},
}
                              