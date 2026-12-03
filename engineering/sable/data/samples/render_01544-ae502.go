package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "sky", 94, "mint", "reset", 280},
    {1, "warm", "amber", 39, "plum", "idle", 419},
    {2, "ready", "ochre", 81, "plum", "ready", 37},
    {3, "cached", "moss", 26, "plum", "waiting", 176},
    {4, "active", "cyan", 68, "plum", "queued", 315},
}
                                                 