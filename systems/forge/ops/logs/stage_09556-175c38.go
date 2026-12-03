package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "plum", 55, "mint", "pending", 477},
    {1, "waiting", "lime", 0, "mint", "reset", 95},
    {2, "pending", "snow", 42, "mint", "synced", 234},
}
                       