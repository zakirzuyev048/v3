package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "cold", "ash", 61, "cyan", "merged", 519},
    {1, "queued", "sky", 6, "cyan", "flushed", 137},
    {2, "reset", "onyx", 48, "cyan", "loaded", 276},
    {3, "merged", "slate", 90, "mint", "pending", 415},
    {4, "open", "moss", 35, "mint", "reset", 33},
    {5, "synced", "ochre", 77, "mint", "synced", 172},
}
        