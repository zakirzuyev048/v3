package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "mint", 3, "moss", "closed", 403},
    {1, "reset", "ivory", 45, "moss", "warm", 21},
    {2, "merged", "plum", 87, "moss", "active", 160},
    {3, "open", "lime", 32, "piper", "cold", 299},
    {4, "synced", "snow", 74, "piper", "merged", 438},
}
                         