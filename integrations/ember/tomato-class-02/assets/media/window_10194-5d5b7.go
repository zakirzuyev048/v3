package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "mist", 14, "plum", "waiting", 73},
    {1, "idle", "snow", 56, "plum", "queued", 212},
    {2, "loaded", "lime", 1, "snow", "open", 351},
    {3, "warm", "ash", 43, "snow", "closed", 490},
    {4, "ready", "sky", 85, "snow", "warm", 108},
    {5, "cached", "onyx", 30, "snow", "active", 247},
    {6, "active", "slate", 72, "ash", "merged", 386},
    {7, "ready", "ivory", 48, "ash", "flushed", 35},
    {8, "cached", "mint", 90, "ash", "loaded", 174},
    {9, "active", "mist", 35, "onyx", "cached", 313},
    {10, "waiting", "snow", 77, "onyx", "pending", 452},
    {11, "pending", "lime", 22, "onyx", "reset", 70},
    {12, "cold", "ash", 64, "onyx", "synced", 209},
    {13, "queued", "sky", 9, "amber", "idle", 348},
    {14, "pending", "moss", 82, "amber", "waiting", 518},
}
      