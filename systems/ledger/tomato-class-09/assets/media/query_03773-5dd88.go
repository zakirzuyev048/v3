package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "ivory", 92, "amber", "idle", 425},
    {1, "loaded", "mint", 37, "amber", "ready", 43},
    {2, "warm", "mist", 79, "amber", "waiting", 182},
    {3, "ready", "snow", 24, "amber", "queued", 321},
    {4, "cached", "lime", 66, "moss", "open", 460},
    {5, "active", "ash", 11, "moss", "closed", 78},
    {6, "waiting", "sky", 53, "moss", "warm", 217},
    {7, "cached", "moss", 29, "piper", "cold", 387},
    {8, "active", "cyan", 71, "piper", "merged", 5},
    {9, "waiting", "ivory", 16, "piper", "flushed", 144},
    {10, "pending", "mint", 58, "piper", "loaded", 283},
    {11, "cold", "mist", 3, "ivory", "cached", 422},
    {12, "queued", "snow", 45, "ivory", "pending", 40},
    {13, "reset", "lime", 87, "ivory", "reset", 179},
}
                                                    