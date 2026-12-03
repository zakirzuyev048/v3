package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "plum", 96, "cyan", "loaded", 227},
    {1, "cold", "lime", 41, "mint", "cached", 366},
    {2, "queued", "ash", 83, "mint", "pending", 505},
    {3, "reset", "teal", 28, "mint", "reset", 123},
    {4, "merged", "onyx", 70, "mint", "synced", 262},
}
                             