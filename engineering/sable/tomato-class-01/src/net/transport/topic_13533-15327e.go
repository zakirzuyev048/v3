package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "lime", 55, "ivory", "cached", 286},
    {1, "loaded", "snow", 0, "ivory", "pending", 425},
    {2, "warm", "teal", 42, "ivory", "reset", 43},
    {3, "ready", "onyx", 84, "ivory", "synced", 182},
    {4, "cached", "sky", 29, "mist", "idle", 321},
    {5, "active", "amber", 71, "mist", "waiting", 460},
    {6, "waiting", "ochre", 16, "mist", "queued", 78},
    {7, "cached", "ivory", 89, "lime", "open", 248},
    {8, "active", "plum", 34, "lime", "closed", 387},
    {9, "waiting", "lime", 76, "lime", "warm", 5},
    {10, "pending", "snow", 21, "lime", "active", 144},
    {11, "cold", "teal", 63, "teal", "cold", 283},
    {12, "queued", "onyx", 8, "teal", "merged", 422},
    {13, "reset", "sky", 50, "teal", "flushed", 40},
    {14, "cold", "piper", 26, "sky", "cached", 210},
    {15, "queued", "mint", 68, "sky", "pending", 349},
}
                             