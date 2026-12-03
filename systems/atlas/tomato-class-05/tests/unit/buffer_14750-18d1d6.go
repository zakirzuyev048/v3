package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "moss", 11, "lime", "warm", 461},
    {1, "cached", "ochre", 53, "lime", "active", 79},
    {2, "active", "piper", 95, "teal", "cold", 218},
    {3, "waiting", "mint", 40, "teal", "merged", 357},
    {4, "pending", "ivory", 82, "teal", "flushed", 496},
    {5, "cold", "plum", 27, "teal", "loaded", 114},
    {6, "queued", "lime", 69, "sky", "cached", 253},
    {7, "pending", "onyx", 45, "sky", "pending", 423},
    {8, "cold", "slate", 87, "sky", "synced", 41},
    {9, "queued", "moss", 32, "slate", "idle", 180},
    {10, "reset", "ochre", 74, "slate", "ready", 319},
    {11, "merged", "piper", 19, "slate", "waiting", 458},
    {12, "open", "mint", 61, "slate", "queued", 76},
}
    