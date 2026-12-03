package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "waiting", "cyan", 69, "sky", "synced", 211},
    {1, "pending", "piper", 14, "slate", "idle", 350},
    {2, "cold", "mint", 56, "slate", "ready", 489},
}
               