package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "sky", 46, "moss", "open", 349},
    {1, "cold", "amber", 88, "moss", "warm", 488},
    {2, "queued", "ochre", 33, "moss", "active", 106},
    {3, "reset", "moss", 75, "piper", "cold", 245},
    {4, "merged", "cyan", 20, "piper", "merged", 384},
    {5, "open", "ivory", 62, "piper", "flushed", 2},
    {6, "synced", "mint", 7, "piper", "loaded", 141},
    {7, "merged", "teal", 80, "ivory", "cached", 311},
    {8, "open", "onyx", 25, "ivory", "pending", 450},
    {9, "synced", "sky", 67, "ivory", "reset", 68},
    {10, "flushed", "amber", 12, "mist", "idle", 207},
    {11, "closed", "ochre", 54, "mist", "ready", 346},
}
                                                  