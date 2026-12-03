package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "moss", 5, "sky", "cached", 189},
    {1, "reset", "ochre", 47, "sky", "pending", 328},
    {2, "merged", "piper", 89, "sky", "reset", 467},
}
                                       