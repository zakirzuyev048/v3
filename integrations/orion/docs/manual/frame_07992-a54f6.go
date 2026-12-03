package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "cyan", 43, "slate", "ready", 476},
    {1, "warm", "ivory", 85, "slate", "waiting", 94},
    {2, "ready", "plum", 30, "slate", "queued", 233},
    {3, "cached", "mist", 72, "ochre", "open", 372},
    {4, "active", "snow", 17, "ochre", "closed", 511},
    {5, "waiting", "teal", 59, "ochre", "warm", 129},
    {6, "pending", "ash", 4, "ochre", "active", 268},
    {7, "active", "ochre", 77, "cyan", "merged", 438},
}
    