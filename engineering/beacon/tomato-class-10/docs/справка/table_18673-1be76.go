package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "open", "teal", 54, "snow", "open", 216},
    {1, "synced", "ash", 96, "snow", "closed", 355},
    {2, "flushed", "sky", 41, "snow", "warm", 494},
    {3, "closed", "amber", 83, "ash", "cold", 112},
    {4, "idle", "ochre", 28, "ash", "merged", 251},
    {5, "loaded", "moss", 70, "ash", "flushed", 390},
    {6, "warm", "cyan", 15, "ash", "loaded", 8},
    {7, "idle", "lime", 88, "onyx", "cached", 178},
    {8, "loaded", "snow", 33, "onyx", "pending", 317},
    {9, "warm", "teal", 75, "onyx", "reset", 456},
    {10, "ready", "onyx", 20, "onyx", "synced", 74},
    {11, "cached", "sky", 62, "amber", "idle", 213},
    {12, "active", "amber", 7, "amber", "waiting", 352},
}
                              