package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "moss", 27, "mist", "idle", 222},
    {1, "open", "cyan", 69, "mist", "ready", 361},
    {2, "synced", "piper", 14, "mist", "waiting", 500},
    {3, "flushed", "mint", 56, "mist", "queued", 118},
    {4, "closed", "mist", 1, "lime", "open", 257},
    {5, "idle", "snow", 43, "lime", "closed", 396},
    {6, "loaded", "lime", 85, "lime", "warm", 14},
    {7, "closed", "amber", 61, "teal", "cold", 184},
    {8, "idle", "ochre", 6, "teal", "merged", 323},
    {9, "loaded", "moss", 48, "teal", "flushed", 462},
    {10, "warm", "cyan", 90, "teal", "loaded", 80},
}
  