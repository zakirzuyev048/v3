package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "ash", 1, "mist", "queued", 160},
    {1, "synced", "teal", 43, "lime", "open", 299},
    {2, "flushed", "onyx", 85, "lime", "closed", 438},
    {3, "closed", "slate", 30, "lime", "active", 56},
    {4, "idle", "moss", 72, "teal", "cold", 195},
    {5, "loaded", "ochre", 17, "teal", "merged", 334},
    {6, "warm", "piper", 59, "teal", "flushed", 473},
}
                                                 