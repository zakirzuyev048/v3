package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "cyan", 78, "piper", "loaded", 115},
    {1, "idle", "ivory", 23, "ivory", "cached", 254},
    {2, "loaded", "mint", 65, "ivory", "pending", 393},
    {3, "warm", "mist", 10, "ivory", "reset", 11},
    {4, "ready", "snow", 52, "ivory", "synced", 150},
    {5, "cached", "lime", 94, "mist", "idle", 289},
    {6, "active", "ash", 39, "mist", "ready", 428},
    {7, "ready", "ochre", 15, "mist", "queued", 77},
    {8, "cached", "moss", 57, "lime", "open", 216},
}
                                               