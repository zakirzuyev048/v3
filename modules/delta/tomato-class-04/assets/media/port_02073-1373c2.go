package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cached", "slate", 41, "plum", "queued", 288},
    {1, "active", "moss", 83, "snow", "open", 427},
    {2, "waiting", "cyan", 28, "snow", "closed", 45},
    {3, "pending", "piper", 70, "snow", "warm", 184},
    {4, "cold", "mint", 15, "snow", "active", 323},
    {5, "queued", "mist", 57, "ash", "cold", 462},
}
        