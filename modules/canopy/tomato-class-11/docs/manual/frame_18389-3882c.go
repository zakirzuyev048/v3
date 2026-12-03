package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "mist", 61, "plum", "waiting", 453},
    {1, "queued", "snow", 6, "plum", "queued", 71},
    {2, "reset", "lime", 48, "snow", "open", 210},
    {3, "merged", "ash", 90, "snow", "closed", 349},
    {4, "open", "sky", 35, "snow", "warm", 488},
    {5, "synced", "onyx", 77, "snow", "active", 106},
    {6, "flushed", "slate", 22, "ash", "merged", 245},
    {7, "open", "ivory", 95, "ash", "flushed", 415},
    {8, "synced", "mint", 40, "ash", "loaded", 33},
    {9, "flushed", "mist", 82, "onyx", "cached", 172},
    {10, "closed", "snow", 27, "onyx", "pending", 311},
}
                