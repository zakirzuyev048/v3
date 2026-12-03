package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "active", "snow", 29, "onyx", "pending", 313},
    {1, "waiting", "teal", 71, "onyx", "reset", 452},
    {2, "pending", "ash", 16, "onyx", "synced", 70},
    {3, "cold", "sky", 58, "amber", "idle", 209},
    {4, "queued", "amber", 3, "amber", "waiting", 348},
    {5, "reset", "slate", 45, "amber", "queued", 487},
    {6, "merged", "moss", 87, "moss", "open", 105},
    {7, "queued", "plum", 63, "moss", "closed", 275},
    {8, "reset", "mist", 8, "moss", "warm", 414},
    {9, "merged", "snow", 50, "moss", "active", 32},
    {10, "open", "teal", 92, "piper", "cold", 171},
}
    