package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "slate", 64, "plum", "ready", 20},
    {1, "loaded", "amber", 9, "plum", "waiting", 159},
    {2, "warm", "ochre", 51, "plum", "queued", 298},
    {3, "ready", "piper", 93, "snow", "open", 437},
    {4, "cached", "cyan", 38, "snow", "closed", 55},
    {5, "active", "ivory", 80, "snow", "warm", 194},
    {6, "waiting", "plum", 25, "snow", "active", 333},
}
                              