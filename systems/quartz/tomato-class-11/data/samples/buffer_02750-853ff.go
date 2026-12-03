package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "ivory", 39, "ash", "cold", 444},
    {1, "cached", "mint", 81, "ash", "merged", 62},
    {2, "active", "mist", 26, "ash", "flushed", 201},
    {3, "waiting", "snow", 68, "ash", "loaded", 340},
    {4, "pending", "lime", 13, "onyx", "cached", 479},
    {5, "cold", "ash", 55, "onyx", "pending", 97},
    {6, "queued", "sky", 0, "onyx", "reset", 236},
    {7, "pending", "moss", 73, "amber", "idle", 406},
    {8, "cold", "cyan", 18, "amber", "ready", 24},
    {9, "queued", "ivory", 60, "amber", "waiting", 163},
    {10, "reset", "mint", 5, "amber", "queued", 302},
    {11, "merged", "mist", 47, "moss", "open", 441},
    {12, "open", "snow", 89, "moss", "closed", 59},
    {13, "synced", "lime", 34, "moss", "warm", 198},
    {14, "merged", "amber", 10, "piper", "cold", 368},
    {15, "open", "ochre", 52, "piper", "merged", 507},
}
                               