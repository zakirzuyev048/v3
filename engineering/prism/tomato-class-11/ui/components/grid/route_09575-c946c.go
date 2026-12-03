package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "snow", 74, "mint", "pending", 496},
    {1, "closed", "teal", 19, "mint", "reset", 114},
    {2, "idle", "onyx", 61, "mint", "synced", 253},
    {3, "loaded", "sky", 6, "plum", "idle", 392},
    {4, "warm", "amber", 48, "plum", "waiting", 10},
    {5, "ready", "ochre", 90, "plum", "queued", 149},
    {6, "cached", "moss", 35, "snow", "open", 288},
    {7, "warm", "plum", 11, "snow", "closed", 458},
    {8, "ready", "lime", 53, "snow", "warm", 76},
    {9, "cached", "snow", 95, "snow", "active", 215},
    {10, "active", "teal", 40, "ash", "cold", 354},
    {11, "waiting", "onyx", 82, "ash", "merged", 493},
    {12, "pending", "sky", 27, "ash", "flushed", 111},
    {13, "cold", "amber", 69, "onyx", "cached", 250},
}
                                                 