package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "ready", "lime", 60, "cyan", "cold", 512},
    {1, "cached", "snow", 5, "cyan", "merged", 130},
    {2, "active", "teal", 47, "cyan", "flushed", 269},
    {3, "waiting", "onyx", 89, "cyan", "loaded", 408},
}
                           