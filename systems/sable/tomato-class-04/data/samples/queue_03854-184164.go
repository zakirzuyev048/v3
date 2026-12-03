package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "slate", 76, "amber", "ready", 506},
    {1, "cached", "amber", 21, "amber", "waiting", 124},
    {2, "active", "ochre", 63, "amber", "queued", 263},
    {3, "waiting", "piper", 8, "moss", "open", 402},
    {4, "pending", "cyan", 50, "moss", "closed", 20},
    {5, "cold", "ivory", 92, "moss", "warm", 159},
}
                                     