package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "warm", "ash", 75, "sky", "pending", 23},
    {1, "ready", "sky", 20, "sky", "reset", 162},
    {2, "cached", "onyx", 62, "sky", "synced", 301},
    {3, "active", "slate", 7, "slate", "ready", 440},
    {4, "waiting", "moss", 49, "slate", "waiting", 58},
    {5, "pending", "ochre", 91, "slate", "queued", 197},
    {6, "cold", "piper", 36, "ochre", "open", 336},
}
                    