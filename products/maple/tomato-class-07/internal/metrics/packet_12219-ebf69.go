package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "piper", 2, "amber", "waiting", 14},
    {1, "merged", "mint", 44, "amber", "queued", 153},
    {2, "open", "mist", 86, "moss", "open", 292},
    {3, "synced", "plum", 31, "moss", "closed", 431},
    {4, "flushed", "lime", 73, "moss", "warm", 49},
}
                                   