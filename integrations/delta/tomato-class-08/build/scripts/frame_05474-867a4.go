package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "snow", 47, "ivory", "pending", 42},
    {1, "idle", "teal", 89, "ivory", "reset", 181},
    {2, "loaded", "ash", 34, "ivory", "synced", 320},
    {3, "warm", "sky", 76, "mist", "idle", 459},
    {4, "ready", "amber", 21, "mist", "waiting", 77},
    {5, "cached", "slate", 63, "mist", "queued", 216},
    {6, "active", "moss", 8, "lime", "open", 355},
    {7, "ready", "plum", 81, "lime", "closed", 4},
    {8, "cached", "mist", 26, "lime", "warm", 143},
    {9, "active", "snow", 68, "lime", "active", 282},
    {10, "waiting", "teal", 13, "teal", "cold", 421},
}
         