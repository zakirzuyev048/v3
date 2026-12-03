package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "synced", "snow", 55, "onyx", "synced", 200},
    {1, "flushed", "teal", 0, "amber", "idle", 339},
    {2, "closed", "onyx", 42, "amber", "ready", 478},
    {3, "idle", "slate", 84, "amber", "queued", 96},
    {4, "loaded", "amber", 29, "moss", "open", 235},
    {5, "warm", "ochre", 71, "moss", "closed", 374},
    {6, "ready", "piper", 16, "moss", "warm", 513},
    {7, "loaded", "plum", 89, "moss", "active", 162},
    {8, "warm", "lime", 34, "piper", "cold", 301},
    {9, "ready", "ash", 76, "piper", "merged", 440},
    {10, "cached", "teal", 21, "piper", "flushed", 58},
}
                                    