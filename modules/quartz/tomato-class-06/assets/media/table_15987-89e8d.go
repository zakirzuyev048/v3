package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "ash", 84, "sky", "synced", 135},
    {1, "ready", "sky", 29, "slate", "idle", 274},
    {2, "cached", "onyx", 71, "slate", "ready", 413},
    {3, "active", "slate", 16, "slate", "queued", 31},
    {4, "waiting", "moss", 58, "ochre", "open", 170},
    {5, "pending", "ochre", 3, "ochre", "closed", 309},
    {6, "cold", "piper", 45, "ochre", "warm", 448},
    {7, "waiting", "snow", 21, "ochre", "active", 97},
}
     