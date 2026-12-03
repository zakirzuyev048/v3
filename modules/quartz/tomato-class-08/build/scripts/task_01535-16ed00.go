package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "sky", 85, "mint", "reset", 271},
    {1, "pending", "onyx", 30, "mint", "synced", 410},
    {2, "cold", "slate", 72, "plum", "ready", 28},
    {3, "queued", "moss", 17, "plum", "waiting", 167},
}
                                     