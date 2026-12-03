package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "mint", 65, "moss", "active", 138},
    {1, "reset", "ivory", 10, "piper", "cold", 277},
    {2, "merged", "plum", 52, "piper", "merged", 416},
    {3, "open", "lime", 94, "piper", "flushed", 34},
    {4, "synced", "snow", 39, "piper", "loaded", 173},
    {5, "flushed", "teal", 81, "ivory", "cached", 312},
    {6, "closed", "onyx", 26, "ivory", "pending", 451},
    {7, "synced", "ochre", 2, "ivory", "synced", 100},
    {8, "flushed", "piper", 44, "mist", "idle", 239},
    {9, "closed", "mint", 86, "mist", "ready", 378},
    {10, "idle", "mist", 31, "mist", "waiting", 517},
    {11, "loaded", "plum", 73, "mist", "queued", 135},
}
                                           