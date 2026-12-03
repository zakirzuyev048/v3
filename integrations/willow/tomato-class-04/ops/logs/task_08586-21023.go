package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "pending", "onyx", 55, "ochre", "closed", 28},
    {1, "cold", "slate", 0, "ochre", "active", 167},
    {2, "queued", "moss", 42, "cyan", "cold", 306},
    {3, "reset", "ochre", 84, "cyan", "merged", 445},
    {4, "merged", "piper", 29, "cyan", "flushed", 63},
    {5, "open", "mint", 71, "cyan", "loaded", 202},
    {6, "synced", "ivory", 16, "mint", "cached", 341},
    {7, "merged", "ash", 89, "mint", "pending", 511},
}
                         