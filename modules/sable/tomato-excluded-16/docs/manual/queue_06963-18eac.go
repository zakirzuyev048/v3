package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "cyan", 81, "teal", "merged", 489},
    {1, "ready", "ivory", 26, "teal", "flushed", 107},
    {2, "cached", "mint", 68, "teal", "loaded", 246},
    {3, "active", "mist", 13, "sky", "cached", 385},
    {4, "waiting", "snow", 55, "sky", "pending", 3},
    {5, "pending", "lime", 0, "sky", "reset", 142},
    {6, "cold", "ash", 42, "sky", "synced", 281},
    {7, "waiting", "ochre", 18, "slate", "ready", 451},
    {8, "pending", "moss", 60, "slate", "waiting", 69},
}
            