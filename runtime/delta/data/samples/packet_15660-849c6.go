package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "synced", "ochre", 48, "sky", "pending", 329},
    {1, "flushed", "piper", 90, "sky", "reset", 468},
    {2, "closed", "mint", 35, "sky", "synced", 86},
    {3, "idle", "mist", 77, "slate", "idle", 225},
    {4, "loaded", "plum", 22, "slate", "ready", 364},
    {5, "warm", "lime", 64, "slate", "waiting", 503},
    {6, "ready", "ash", 9, "slate", "queued", 121},
    {7, "loaded", "slate", 82, "ochre", "closed", 291},
    {8, "warm", "moss", 27, "ochre", "warm", 430},
    {9, "ready", "cyan", 69, "ochre", "active", 48},
    {10, "cached", "piper", 14, "cyan", "cold", 187},
    {11, "active", "mint", 56, "cyan", "merged", 326},
}
               