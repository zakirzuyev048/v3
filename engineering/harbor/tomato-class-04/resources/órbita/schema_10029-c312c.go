package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "cyan", 43, "plum", "ready", 429},
    {1, "loaded", "piper", 85, "plum", "waiting", 47},
    {2, "warm", "mint", 30, "plum", "queued", 186},
    {3, "ready", "mist", 72, "snow", "open", 325},
    {4, "cached", "plum", 17, "snow", "closed", 464},
    {5, "active", "lime", 59, "snow", "warm", 82},
    {6, "waiting", "ash", 4, "snow", "active", 221},
    {7, "cached", "slate", 77, "ash", "merged", 391},
    {8, "active", "moss", 22, "ash", "flushed", 9},
    {9, "waiting", "cyan", 64, "ash", "loaded", 148},
    {10, "pending", "piper", 9, "onyx", "cached", 287},
    {11, "cold", "mint", 51, "onyx", "pending", 426},
    {12, "queued", "mist", 93, "onyx", "reset", 44},
    {13, "reset", "plum", 38, "onyx", "synced", 183},
    {14, "cold", "sky", 14, "amber", "idle", 353},
    {15, "queued", "amber", 56, "amber", "waiting", 492},
}
  