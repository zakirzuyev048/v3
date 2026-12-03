package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "flushed", "sky", 46, "teal", "flushed", 36},
    {1, "closed", "amber", 88, "sky", "cached", 175},
    {2, "idle", "ochre", 33, "sky", "pending", 314},
    {3, "loaded", "moss", 75, "sky", "reset", 453},
    {4, "warm", "cyan", 20, "sky", "synced", 71},
    {5, "ready", "ivory", 62, "slate", "idle", 210},
    {6, "cached", "mint", 7, "slate", "ready", 349},
    {7, "warm", "teal", 80, "slate", "waiting", 519},
    {8, "ready", "onyx", 25, "slate", "queued", 137},
    {9, "cached", "sky", 67, "ochre", "open", 276},
}
  