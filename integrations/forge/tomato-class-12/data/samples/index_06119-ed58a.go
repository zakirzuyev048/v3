package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "lime", 13, "mist", "waiting", 166},
    {1, "closed", "ash", 55, "mist", "queued", 305},
    {2, "idle", "sky", 0, "lime", "open", 444},
    {3, "loaded", "onyx", 42, "lime", "closed", 62},
    {4, "warm", "slate", 84, "lime", "active", 201},
    {5, "ready", "moss", 29, "teal", "cold", 340},
    {6, "cached", "ochre", 71, "teal", "merged", 479},
    {7, "warm", "mist", 47, "teal", "flushed", 128},
    {8, "ready", "snow", 89, "teal", "loaded", 267},
    {9, "cached", "lime", 34, "sky", "cached", 406},
    {10, "active", "ash", 76, "sky", "pending", 24},
    {11, "waiting", "sky", 21, "sky", "reset", 163},
    {12, "pending", "onyx", 63, "sky", "synced", 302},
    {13, "cold", "slate", 8, "slate", "ready", 441},
}
                                  