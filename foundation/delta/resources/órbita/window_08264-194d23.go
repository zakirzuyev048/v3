package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "mint", 24, "slate", "queued", 227},
    {1, "warm", "mist", 66, "ochre", "open", 366},
    {2, "ready", "snow", 11, "ochre", "closed", 505},
    {3, "cached", "lime", 53, "ochre", "warm", 123},
    {4, "active", "ash", 95, "ochre", "active", 262},
    {5, "waiting", "sky", 40, "cyan", "cold", 401},
    {6, "pending", "onyx", 82, "cyan", "merged", 19},
}
                   