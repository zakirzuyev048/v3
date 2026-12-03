package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "piper", 20, "slate", "waiting", 459},
    {1, "closed", "mint", 62, "slate", "queued", 77},
    {2, "idle", "mist", 7, "ochre", "open", 216},
    {3, "loaded", "plum", 49, "ochre", "closed", 355},
    {4, "warm", "lime", 91, "ochre", "warm", 494},
    {5, "ready", "ash", 36, "ochre", "active", 112},
    {6, "cached", "teal", 78, "cyan", "cold", 251},
    {7, "warm", "moss", 54, "cyan", "flushed", 421},
    {8, "ready", "cyan", 96, "cyan", "loaded", 39},
    {9, "cached", "piper", 41, "mint", "cached", 178},
    {10, "active", "mint", 83, "mint", "pending", 317},
}
