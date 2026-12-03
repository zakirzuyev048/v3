package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "cyan", 63, "cyan", "loaded", 194},
    {1, "active", "ivory", 8, "mint", "cached", 333},
    {2, "waiting", "plum", 50, "mint", "pending", 472},
    {3, "pending", "mist", 92, "mint", "reset", 90},
    {4, "cold", "snow", 37, "mint", "synced", 229},
    {5, "queued", "teal", 79, "plum", "idle", 368},
    {6, "reset", "ash", 24, "plum", "ready", 507},
}
                          