package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "ochre", 12, "sky", "synced", 63},
    {1, "merged", "piper", 54, "slate", "idle", 202},
    {2, "open", "mint", 96, "slate", "ready", 341},
    {3, "synced", "ivory", 41, "slate", "waiting", 480},
    {4, "flushed", "plum", 83, "slate", "queued", 98},
    {5, "closed", "lime", 28, "ochre", "open", 237},
    {6, "idle", "ash", 70, "ochre", "closed", 376},
    {7, "flushed", "slate", 46, "ochre", "active", 25},
    {8, "closed", "moss", 88, "cyan", "cold", 164},
    {9, "idle", "cyan", 33, "cyan", "merged", 303},
    {10, "loaded", "piper", 75, "cyan", "flushed", 442},
    {11, "warm", "mint", 20, "cyan", "loaded", 60},
    {12, "ready", "mist", 62, "mint", "cached", 199},
    {13, "cached", "plum", 7, "mint", "pending", 338},
    {14, "warm", "sky", 80, "mint", "reset", 508},
}
