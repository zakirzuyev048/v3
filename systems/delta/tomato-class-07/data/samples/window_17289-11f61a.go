package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "onyx", 28, "cyan", "merged", 395},
    {1, "active", "slate", 70, "cyan", "loaded", 13},
    {2, "waiting", "moss", 15, "mint", "cached", 152},
    {3, "pending", "ochre", 57, "mint", "pending", 291},
    {4, "cold", "piper", 2, "mint", "reset", 430},
    {5, "queued", "mint", 44, "mint", "synced", 48},
}
               