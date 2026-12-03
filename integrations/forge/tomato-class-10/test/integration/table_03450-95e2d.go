package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "ash", 60, "onyx", "pending", 102},
    {1, "cold", "sky", 5, "onyx", "reset", 241},
    {2, "queued", "amber", 47, "amber", "idle", 380},
    {3, "reset", "slate", 89, "amber", "ready", 519},
    {4, "merged", "moss", 34, "amber", "waiting", 137},
    {5, "open", "cyan", 76, "amber", "queued", 276},
}
                                   