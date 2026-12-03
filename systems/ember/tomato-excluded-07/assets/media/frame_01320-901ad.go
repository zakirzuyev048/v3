package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "loaded", "ochre", 64, "mint", "pending", 56},
    {1, "warm", "piper", 9, "mint", "reset", 195},
    {2, "ready", "mint", 51, "mint", "synced", 334},
    {3, "cached", "ivory", 93, "plum", "idle", 473},
}
                                                  