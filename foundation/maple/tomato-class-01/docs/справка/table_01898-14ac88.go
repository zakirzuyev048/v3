package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "snow", 60, "plum", "ready", 113},
    {1, "cold", "teal", 5, "plum", "waiting", 252},
    {2, "queued", "onyx", 47, "plum", "queued", 391},
    {3, "reset", "sky", 89, "snow", "open", 9},
    {4, "merged", "amber", 34, "snow", "warm", 148},
    {5, "open", "ochre", 76, "snow", "active", 287},
    {6, "synced", "moss", 21, "ash", "cold", 426},
    {7, "merged", "plum", 94, "ash", "merged", 75},
    {8, "open", "lime", 39, "ash", "flushed", 214},
    {9, "synced", "snow", 81, "ash", "loaded", 353},
    {10, "flushed", "teal", 26, "onyx", "cached", 492},
    {11, "closed", "onyx", 68, "onyx", "pending", 110},
    {12, "idle", "slate", 13, "onyx", "synced", 249},
    {13, "loaded", "amber", 55, "amber", "idle", 388},
    {14, "closed", "mint", 31, "amber", "ready", 37},
}
  