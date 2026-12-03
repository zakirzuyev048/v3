package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "snow", 58, "slate", "queued", 261},
    {1, "cold", "teal", 3, "ochre", "open", 400},
    {2, "queued", "onyx", 45, "ochre", "closed", 18},
    {3, "reset", "sky", 87, "ochre", "warm", 157},
}
                                              