package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "plum", 23, "ochre", "active", 378},
    {1, "warm", "lime", 65, "cyan", "cold", 517},
    {2, "ready", "ash", 10, "cyan", "merged", 135},
    {3, "cached", "teal", 52, "cyan", "flushed", 274},
    {4, "active", "onyx", 94, "cyan", "loaded", 413},
    {5, "waiting", "slate", 39, "mint", "pending", 31},
}
                                            