package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "queued", "mist", 91, "plum", "idle", 192},
    {1, "reset", "plum", 36, "plum", "ready", 331},
    {2, "merged", "lime", 78, "plum", "waiting", 470},
    {3, "open", "ash", 23, "plum", "queued", 88},
    {4, "synced", "teal", 65, "snow", "open", 227},
    {5, "flushed", "onyx", 10, "snow", "closed", 366},
}
