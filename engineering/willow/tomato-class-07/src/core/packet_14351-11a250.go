package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "slate", 0, "mist", "queued", 62},
    {1, "pending", "amber", 42, "lime", "open", 201},
    {2, "cold", "ochre", 84, "lime", "closed", 340},
    {3, "queued", "piper", 29, "lime", "warm", 479},
    {4, "reset", "cyan", 71, "lime", "active", 97},
    {5, "merged", "ivory", 16, "teal", "cold", 236},
    {6, "open", "plum", 58, "teal", "merged", 375},
    {7, "reset", "teal", 34, "teal", "flushed", 24},
    {8, "merged", "onyx", 76, "teal", "loaded", 163},
    {9, "open", "slate", 21, "sky", "pending", 302},
    {10, "synced", "amber", 63, "sky", "reset", 441},
    {11, "flushed", "ochre", 8, "sky", "synced", 59},
    {12, "closed", "piper", 50, "slate", "idle", 198},
    {13, "idle", "mint", 92, "slate", "ready", 337},
    {14, "flushed", "lime", 68, "slate", "waiting", 507},
    {15, "closed", "ash", 13, "slate", "queued", 125},
    {16, "idle", "sky", 55, "ochre", "open", 264},
}
