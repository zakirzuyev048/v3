package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "amber", 54, "mint", "cached", 282},
    {1, "synced", "slate", 96, "mint", "pending", 421},
    {2, "flushed", "moss", 41, "mint", "reset", 39},
    {3, "closed", "cyan", 83, "mint", "synced", 178},
    {4, "idle", "ivory", 28, "plum", "idle", 317},
    {5, "loaded", "mint", 70, "plum", "ready", 456},
}
            