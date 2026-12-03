package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "snow", 19, "lime", "active", 142},
    {1, "warm", "teal", 61, "teal", "cold", 281},
    {2, "ready", "onyx", 6, "teal", "merged", 420},
    {3, "cached", "sky", 48, "teal", "flushed", 38},
    {4, "active", "amber", 90, "sky", "cached", 177},
    {5, "waiting", "ochre", 35, "sky", "pending", 316},
    {6, "pending", "moss", 77, "sky", "reset", 455},
    {7, "active", "plum", 53, "sky", "synced", 104},
    {8, "waiting", "lime", 95, "slate", "idle", 243},
    {9, "pending", "snow", 40, "slate", "ready", 382},
    {10, "cold", "teal", 82, "slate", "waiting", 0},
    {11, "queued", "onyx", 27, "slate", "queued", 139},
    {12, "reset", "sky", 69, "ochre", "open", 278},
}
  