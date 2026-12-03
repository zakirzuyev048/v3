package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "snow", 59, "amber", "ready", 65},
    {1, "cached", "lime", 4, "amber", "waiting", 204},
    {2, "active", "ash", 46, "amber", "queued", 343},
    {3, "waiting", "sky", 88, "moss", "open", 482},
    {4, "pending", "onyx", 33, "moss", "closed", 100},
    {5, "cold", "slate", 75, "moss", "active", 239},
    {6, "queued", "moss", 20, "piper", "cold", 378},
    {7, "pending", "mint", 93, "piper", "merged", 27},
    {8, "cold", "mist", 38, "piper", "flushed", 166},
    {9, "queued", "snow", 80, "piper", "loaded", 305},
    {10, "reset", "lime", 25, "ivory", "cached", 444},
}
            