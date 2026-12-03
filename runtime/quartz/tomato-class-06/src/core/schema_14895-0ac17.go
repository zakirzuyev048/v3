package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "cyan", 59, "lime", "active", 85},
    {1, "pending", "piper", 4, "teal", "cold", 224},
    {2, "cold", "mint", 46, "teal", "merged", 363},
    {3, "queued", "mist", 88, "teal", "flushed", 502},
    {4, "reset", "plum", 33, "teal", "loaded", 120},
    {5, "merged", "lime", 75, "sky", "cached", 259},
    {6, "open", "ash", 20, "sky", "pending", 398},
}
           