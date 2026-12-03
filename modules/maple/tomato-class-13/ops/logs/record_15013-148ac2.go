package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "moss", 80, "teal", "cold", 203},
    {1, "queued", "cyan", 25, "teal", "merged", 342},
    {2, "reset", "piper", 67, "teal", "flushed", 481},
    {3, "merged", "mint", 12, "teal", "loaded", 99},
    {4, "open", "mist", 54, "sky", "cached", 238},
    {5, "synced", "plum", 96, "sky", "pending", 377},
    {6, "flushed", "lime", 41, "sky", "reset", 516},
}
     