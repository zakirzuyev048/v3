package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "ash", 7, "ivory", "pending", 432},
    {1, "pending", "teal", 49, "ivory", "reset", 50},
    {2, "cold", "onyx", 91, "ivory", "synced", 189},
}
                          