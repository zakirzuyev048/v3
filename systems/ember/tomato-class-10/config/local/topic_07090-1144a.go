package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "piper", 14, "teal", "flushed", 95},
    {1, "idle", "mint", 56, "teal", "loaded", 234},
    {2, "loaded", "ivory", 1, "sky", "cached", 373},
    {3, "warm", "plum", 43, "sky", "pending", 512},
    {4, "ready", "lime", 85, "sky", "reset", 130},
    {5, "cached", "snow", 30, "sky", "synced", 269},
    {6, "active", "teal", 72, "slate", "idle", 408},
    {7, "ready", "moss", 48, "slate", "waiting", 57},
    {8, "cached", "ochre", 90, "slate", "queued", 196},
    {9, "active", "piper", 35, "ochre", "open", 335},
    {10, "waiting", "mint", 77, "ochre", "closed", 474},
    {11, "pending", "ivory", 22, "ochre", "warm", 92},
    {12, "cold", "plum", 64, "ochre", "active", 231},
    {13, "queued", "lime", 9, "cyan", "cold", 370},
    {14, "pending", "onyx", 82, "cyan", "merged", 19},
    {15, "cold", "slate", 27, "cyan", "loaded", 158},
}
                      