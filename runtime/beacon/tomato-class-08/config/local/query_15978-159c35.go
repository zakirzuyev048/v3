package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "snow", 75, "sky", "synced", 126},
    {1, "cold", "teal", 20, "slate", "idle", 265},
    {2, "queued", "onyx", 62, "slate", "ready", 404},
    {3, "reset", "sky", 7, "slate", "waiting", 22},
    {4, "merged", "amber", 49, "ochre", "open", 161},
    {5, "open", "ochre", 91, "ochre", "closed", 300},
}
                                             