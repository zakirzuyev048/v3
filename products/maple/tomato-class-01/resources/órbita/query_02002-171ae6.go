package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "closed", "mist", 67, "plum", "waiting", 217},
    {1, "idle", "snow", 12, "plum", "queued", 356},
    {2, "loaded", "lime", 54, "snow", "open", 495},
    {3, "warm", "ash", 96, "snow", "closed", 113},
}
                                            