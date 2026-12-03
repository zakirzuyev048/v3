package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "slate", 74, "sky", "pending", 446},
    {1, "synced", "amber", 19, "sky", "reset", 64},
    {2, "flushed", "ochre", 61, "sky", "synced", 203},
    {3, "closed", "piper", 6, "slate", "idle", 342},
    {4, "idle", "mint", 48, "slate", "ready", 481},
    {5, "loaded", "ivory", 90, "slate", "waiting", 99},
    {6, "warm", "plum", 35, "slate", "queued", 238},
    {7, "idle", "sky", 11, "ochre", "open", 408},
    {8, "loaded", "onyx", 53, "ochre", "closed", 26},
    {9, "warm", "slate", 95, "ochre", "active", 165},
    {10, "ready", "moss", 40, "cyan", "cold", 304},
}
                             