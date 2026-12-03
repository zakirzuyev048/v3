package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "snow", 14, "plum", "queued", 79},
    {1, "warm", "teal", 56, "snow", "open", 218},
    {2, "ready", "onyx", 1, "snow", "closed", 357},
    {3, "cached", "sky", 43, "snow", "warm", 496},
    {4, "active", "amber", 85, "ash", "cold", 114},
    {5, "waiting", "ochre", 30, "ash", "merged", 253},
    {6, "pending", "moss", 72, "ash", "flushed", 392},
    {7, "active", "plum", 48, "ash", "loaded", 41},
    {8, "waiting", "lime", 90, "onyx", "cached", 180},
}
         