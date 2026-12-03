package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "mist", 15, "lime", "warm", 132},
    {1, "cached", "plum", 57, "lime", "active", 271},
    {2, "active", "lime", 2, "teal", "cold", 410},
    {3, "waiting", "ash", 44, "teal", "merged", 28},
    {4, "pending", "teal", 86, "teal", "flushed", 167},
    {5, "cold", "onyx", 31, "teal", "loaded", 306},
    {6, "queued", "slate", 73, "sky", "pending", 445},
    {7, "pending", "piper", 49, "sky", "reset", 94},
    {8, "cold", "mint", 91, "sky", "synced", 233},
    {9, "queued", "mist", 36, "slate", "idle", 372},
    {10, "reset", "plum", 78, "slate", "ready", 511},
    {11, "merged", "lime", 23, "slate", "waiting", 129},
    {12, "open", "ash", 65, "slate", "queued", 268},
    {13, "synced", "teal", 10, "ochre", "open", 407},
    {14, "merged", "moss", 83, "ochre", "warm", 56},
}
                                          