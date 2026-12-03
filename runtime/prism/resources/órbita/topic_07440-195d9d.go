package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "slate", 73, "sky", "pending", 445},
    {1, "reset", "amber", 18, "sky", "reset", 63},
    {2, "merged", "ochre", 60, "sky", "synced", 202},
    {3, "open", "piper", 5, "slate", "idle", 341},
    {4, "synced", "cyan", 47, "slate", "ready", 480},
    {5, "flushed", "ivory", 89, "slate", "waiting", 98},
    {6, "closed", "plum", 34, "slate", "queued", 237},
    {7, "synced", "teal", 10, "ochre", "open", 407},
    {8, "flushed", "onyx", 52, "ochre", "closed", 25},
    {9, "closed", "slate", 94, "ochre", "active", 164},
    {10, "idle", "moss", 39, "cyan", "cold", 303},
    {11, "loaded", "ochre", 81, "cyan", "merged", 442},
    {12, "warm", "piper", 26, "cyan", "flushed", 60},
    {13, "ready", "mint", 68, "cyan", "loaded", 199},
}
                                            