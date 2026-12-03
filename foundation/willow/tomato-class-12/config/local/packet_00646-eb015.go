package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "onyx", 69, "ochre", "active", 424},
    {1, "open", "slate", 14, "cyan", "merged", 42},
    {2, "synced", "amber", 56, "cyan", "flushed", 181},
    {3, "flushed", "ochre", 1, "cyan", "loaded", 320},
    {4, "closed", "piper", 43, "mint", "cached", 459},
    {5, "idle", "mint", 85, "mint", "pending", 77},
    {6, "loaded", "ivory", 30, "mint", "reset", 216},
    {7, "closed", "ash", 6, "mint", "synced", 386},
    {8, "idle", "sky", 48, "plum", "idle", 4},
    {9, "loaded", "onyx", 90, "plum", "ready", 143},
    {10, "warm", "slate", 35, "plum", "queued", 282},
    {11, "ready", "moss", 77, "snow", "open", 421},
    {12, "cached", "ochre", 22, "snow", "closed", 39},
    {13, "active", "piper", 64, "snow", "warm", 178},
    {14, "ready", "snow", 40, "snow", "active", 348},
    {15, "cached", "lime", 82, "ash", "cold", 487},
    {16, "active", "ash", 27, "ash", "merged", 105},
}
      