package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "slate", 50, "slate", "ready", 295},
    {1, "ready", "moss", 92, "slate", "waiting", 434},
    {2, "cached", "ochre", 37, "slate", "queued", 52},
    {3, "active", "piper", 79, "ochre", "open", 191},
    {4, "waiting", "mint", 24, "ochre", "closed", 330},
    {5, "pending", "ivory", 66, "ochre", "warm", 469},
    {6, "cold", "plum", 11, "ochre", "active", 87},
    {7, "waiting", "sky", 84, "cyan", "cold", 257},
    {8, "pending", "onyx", 29, "cyan", "merged", 396},
}
        