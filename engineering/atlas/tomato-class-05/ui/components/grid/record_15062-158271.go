package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "mist", 32, "teal", "cold", 252},
    {1, "open", "snow", 74, "teal", "merged", 391},
    {2, "synced", "lime", 19, "teal", "flushed", 9},
}
                                                     