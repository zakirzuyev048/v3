package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "amber", 12, "ash", "flushed", 520},
    {1, "cold", "ochre", 54, "ash", "loaded", 138},
    {2, "queued", "piper", 96, "onyx", "cached", 277},
    {3, "reset", "cyan", 41, "onyx", "pending", 416},
    {4, "merged", "ivory", 83, "onyx", "reset", 34},
    {5, "open", "plum", 28, "onyx", "synced", 173},
    {6, "synced", "mist", 70, "amber", "idle", 312},
    {7, "merged", "onyx", 46, "amber", "ready", 482},
}
                                  