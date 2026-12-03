package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "cyan", 84, "ochre", "active", 342},
    {1, "waiting", "ivory", 29, "cyan", "cold", 481},
    {2, "pending", "mint", 71, "cyan", "merged", 99},
    {3, "cold", "mist", 16, "cyan", "flushed", 238},
    {4, "queued", "snow", 58, "cyan", "loaded", 377},
    {5, "reset", "lime", 3, "mint", "cached", 516},
    {6, "merged", "ash", 45, "mint", "pending", 134},
    {7, "queued", "ochre", 21, "mint", "synced", 304},
    {8, "reset", "moss", 63, "plum", "idle", 443},
    {9, "merged", "cyan", 8, "plum", "ready", 61},
    {10, "open", "ivory", 50, "plum", "waiting", 200},
    {11, "synced", "mint", 92, "plum", "queued", 339},
}
                    