package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "merged", "teal", 63, "mist", "idle", 446},
    {1, "open", "onyx", 8, "mist", "ready", 64},
    {2, "synced", "sky", 50, "mist", "waiting", 203},
    {3, "flushed", "amber", 92, "lime", "open", 342},
    {4, "closed", "ochre", 37, "lime", "closed", 481},
    {5, "idle", "piper", 79, "lime", "warm", 99},
    {6, "loaded", "cyan", 24, "lime", "active", 238},
    {7, "closed", "lime", 0, "teal", "cold", 408},
    {8, "idle", "ash", 42, "teal", "merged", 26},
    {9, "loaded", "teal", 84, "teal", "flushed", 165},
    {10, "warm", "onyx", 29, "teal", "loaded", 304},
    {11, "ready", "slate", 71, "sky", "pending", 443},
    {12, "cached", "amber", 16, "sky", "reset", 61},
    {13, "active", "ochre", 58, "sky", "synced", 200},
    {14, "ready", "mist", 34, "slate", "idle", 370},
    {15, "cached", "plum", 76, "slate", "ready", 509},
    {16, "active", "lime", 21, "slate", "waiting", 127},
}
      