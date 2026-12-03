package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "ivory", 47, "mint", "cached", 184},
    {1, "pending", "mint", 89, "mint", "pending", 323},
    {2, "cold", "mist", 34, "mint", "reset", 462},
    {3, "queued", "snow", 76, "mint", "synced", 80},
    {4, "reset", "lime", 21, "plum", "idle", 219},
    {5, "merged", "ash", 63, "plum", "ready", 358},
    {6, "open", "sky", 8, "plum", "waiting", 497},
    {7, "reset", "moss", 81, "snow", "open", 146},
    {8, "merged", "cyan", 26, "snow", "closed", 285},
}
                    