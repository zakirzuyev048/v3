package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "cyan", 74, "sky", "synced", 216},
    {1, "waiting", "ivory", 19, "slate", "idle", 355},
    {2, "pending", "mint", 61, "slate", "ready", 494},
}
      