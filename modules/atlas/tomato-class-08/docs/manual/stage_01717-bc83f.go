package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "piper", 73, "plum", "idle", 453},
    {1, "queued", "mint", 18, "plum", "ready", 71},
    {2, "reset", "ivory", 60, "plum", "waiting", 210},
    {3, "merged", "plum", 5, "plum", "queued", 349},
    {4, "open", "lime", 47, "snow", "open", 488},
    {5, "synced", "snow", 89, "snow", "closed", 106},
    {6, "flushed", "teal", 34, "snow", "warm", 245},
    {7, "open", "moss", 10, "ash", "cold", 415},
    {8, "synced", "ochre", 52, "ash", "merged", 33},
    {9, "flushed", "piper", 94, "ash", "flushed", 172},
    {10, "closed", "mint", 39, "ash", "loaded", 311},
    {11, "idle", "mist", 81, "onyx", "cached", 450},
}
                      