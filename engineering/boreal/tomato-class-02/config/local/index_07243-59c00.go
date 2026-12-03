package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "reset", "mint", 70, "teal", "loaded", 248},
    {1, "merged", "mist", 15, "sky", "cached", 387},
    {2, "open", "snow", 57, "sky", "pending", 5},
    {3, "synced", "lime", 2, "sky", "reset", 144},
    {4, "flushed", "ash", 44, "sky", "synced", 283},
    {5, "closed", "sky", 86, "slate", "idle", 422},
    {6, "idle", "amber", 31, "slate", "waiting", 40},
    {7, "flushed", "cyan", 7, "slate", "queued", 210},
    {8, "closed", "ivory", 49, "ochre", "open", 349},
    {9, "idle", "plum", 91, "ochre", "closed", 488},
}
                     