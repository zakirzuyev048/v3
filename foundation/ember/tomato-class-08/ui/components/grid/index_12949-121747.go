package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "amber", 53, "piper", "cold", 223},
    {1, "queued", "ochre", 95, "piper", "merged", 362},
    {2, "reset", "moss", 40, "piper", "flushed", 501},
    {3, "merged", "cyan", 82, "piper", "loaded", 119},
    {4, "open", "ivory", 27, "ivory", "cached", 258},
    {5, "synced", "mint", 69, "ivory", "pending", 397},
    {6, "flushed", "mist", 14, "ivory", "reset", 15},
    {7, "open", "onyx", 87, "ivory", "synced", 185},
    {8, "synced", "sky", 32, "mist", "idle", 324},
    {9, "flushed", "amber", 74, "mist", "waiting", 463},
    {10, "closed", "ochre", 19, "mist", "queued", 81},
    {11, "idle", "piper", 61, "lime", "open", 220},
    {12, "loaded", "cyan", 6, "lime", "closed", 359},
    {13, "warm", "ivory", 48, "lime", "warm", 498},
    {14, "idle", "ash", 24, "lime", "active", 147},
    {15, "loaded", "teal", 66, "teal", "cold", 286},
}
                                                  