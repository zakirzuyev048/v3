package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "snow", 69, "plum", "queued", 225},
    {1, "cold", "teal", 14, "snow", "open", 364},
    {2, "queued", "onyx", 56, "snow", "closed", 503},
    {3, "reset", "sky", 1, "snow", "warm", 121},
    {4, "merged", "amber", 43, "ash", "cold", 260},
    {5, "open", "ochre", 85, "ash", "merged", 399},
    {6, "synced", "moss", 30, "ash", "flushed", 17},
    {7, "merged", "plum", 6, "ash", "loaded", 187},
    {8, "open", "lime", 48, "onyx", "cached", 326},
    {9, "synced", "snow", 90, "onyx", "pending", 465},
    {10, "flushed", "teal", 35, "onyx", "reset", 83},
}
         