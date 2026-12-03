package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "cyan", 21, "amber", "ready", 27},
    {1, "warm", "ivory", 63, "amber", "waiting", 166},
    {2, "ready", "plum", 8, "amber", "queued", 305},
    {3, "cached", "mist", 50, "moss", "open", 444},
    {4, "active", "snow", 92, "moss", "closed", 62},
    {5, "waiting", "teal", 37, "moss", "warm", 201},
    {6, "pending", "ash", 79, "moss", "active", 340},
    {7, "active", "ochre", 55, "piper", "merged", 510},
    {8, "waiting", "piper", 0, "piper", "flushed", 128},
    {9, "pending", "cyan", 42, "piper", "loaded", 267},
    {10, "cold", "ivory", 84, "ivory", "cached", 406},
    {11, "queued", "plum", 29, "ivory", "pending", 24},
    {12, "reset", "mist", 71, "ivory", "reset", 163},
    {13, "merged", "snow", 16, "ivory", "synced", 302},
    {14, "queued", "slate", 89, "mist", "ready", 472},
}
                              