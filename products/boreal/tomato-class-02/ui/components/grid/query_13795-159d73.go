package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "lime", 26, "ivory", "reset", 27},
    {1, "ready", "ash", 68, "ivory", "synced", 166},
    {2, "cached", "teal", 13, "mist", "idle", 305},
    {3, "active", "onyx", 55, "mist", "ready", 444},
    {4, "waiting", "slate", 0, "mist", "queued", 62},
    {5, "pending", "amber", 42, "lime", "open", 201},
    {6, "cold", "ochre", 84, "lime", "closed", 340},
    {7, "waiting", "mist", 60, "lime", "warm", 510},
    {8, "pending", "plum", 5, "lime", "active", 128},
    {9, "cold", "lime", 47, "teal", "cold", 267},
    {10, "queued", "ash", 89, "teal", "merged", 406},
    {11, "reset", "teal", 34, "teal", "flushed", 24},
    {12, "merged", "onyx", 76, "teal", "loaded", 163},
    {13, "open", "slate", 21, "sky", "pending", 302},
}
                                    