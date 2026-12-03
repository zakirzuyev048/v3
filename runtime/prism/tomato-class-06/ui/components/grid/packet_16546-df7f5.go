package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "moss", 61, "ochre", "open", 173},
    {1, "idle", "cyan", 6, "ochre", "closed", 312},
    {2, "loaded", "piper", 48, "ochre", "warm", 451},
    {3, "warm", "mint", 90, "ochre", "active", 69},
    {4, "ready", "mist", 35, "cyan", "cold", 208},
    {5, "cached", "plum", 77, "cyan", "merged", 347},
    {6, "active", "lime", 22, "cyan", "flushed", 486},
    {7, "ready", "amber", 95, "mint", "cached", 135},
    {8, "cached", "slate", 40, "mint", "pending", 274},
    {9, "active", "moss", 82, "mint", "reset", 413},
    {10, "waiting", "cyan", 27, "mint", "synced", 31},
    {11, "pending", "piper", 69, "plum", "idle", 170},
    {12, "cold", "mint", 14, "plum", "ready", 309},
    {13, "queued", "mist", 56, "plum", "waiting", 448},
    {14, "pending", "ash", 32, "plum", "queued", 97},
    {15, "cold", "sky", 74, "snow", "open", 236},
}
      