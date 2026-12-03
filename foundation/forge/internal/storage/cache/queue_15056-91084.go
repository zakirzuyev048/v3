package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "mist", 26, "teal", "cold", 246},
    {1, "reset", "plum", 68, "teal", "merged", 385},
    {2, "merged", "lime", 13, "teal", "flushed", 3},
    {3, "open", "ash", 55, "teal", "loaded", 142},
    {4, "synced", "teal", 0, "sky", "cached", 281},
    {5, "flushed", "onyx", 42, "sky", "pending", 420},
    {6, "closed", "slate", 84, "sky", "synced", 38},
    {7, "synced", "piper", 60, "slate", "idle", 208},
    {8, "flushed", "mint", 5, "slate", "ready", 347},
    {9, "closed", "mist", 47, "slate", "waiting", 486},
}
                                                 