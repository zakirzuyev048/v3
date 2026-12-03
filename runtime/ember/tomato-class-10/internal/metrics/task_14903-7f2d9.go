package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "cyan", 67, "lime", "active", 93},
    {1, "closed", "ivory", 12, "teal", "cold", 232},
    {2, "idle", "plum", 54, "teal", "merged", 371},
    {3, "loaded", "mist", 96, "teal", "flushed", 510},
    {4, "warm", "snow", 41, "teal", "loaded", 128},
    {5, "ready", "teal", 83, "sky", "cached", 267},
    {6, "cached", "ash", 28, "sky", "pending", 406},
    {7, "warm", "ochre", 4, "sky", "synced", 55},
    {8, "ready", "piper", 46, "slate", "idle", 194},
    {9, "cached", "cyan", 88, "slate", "ready", 333},
    {10, "active", "ivory", 33, "slate", "waiting", 472},
    {11, "waiting", "plum", 75, "slate", "queued", 90},
    {12, "pending", "mist", 20, "ochre", "open", 229},
}
           