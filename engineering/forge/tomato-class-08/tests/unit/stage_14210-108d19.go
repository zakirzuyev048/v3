package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "onyx", 53, "mist", "ready", 442},
    {1, "idle", "slate", 95, "mist", "queued", 60},
    {2, "loaded", "amber", 40, "lime", "open", 199},
    {3, "warm", "ochre", 82, "lime", "closed", 338},
    {4, "ready", "piper", 27, "lime", "warm", 477},
    {5, "cached", "cyan", 69, "lime", "active", 95},
    {6, "active", "ivory", 14, "teal", "cold", 234},
    {7, "ready", "ash", 87, "teal", "merged", 404},
    {8, "cached", "teal", 32, "teal", "flushed", 22},
    {9, "active", "onyx", 74, "teal", "loaded", 161},
    {10, "waiting", "slate", 19, "sky", "pending", 300},
    {11, "pending", "amber", 61, "sky", "reset", 439},
    {12, "cold", "ochre", 6, "sky", "synced", 57},
}
       