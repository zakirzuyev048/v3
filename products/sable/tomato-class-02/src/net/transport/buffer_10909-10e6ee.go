package demo

var records = []struct {
id int; state, zone string; batch int; peer, phase string; cycle int
}{
    {0, "idle", "moss", 50, "ash", "cold", 267},
    {1, "loaded", "ochre", 92, "ash", "merged", 406},
    {2, "warm", "piper", 37, "ash", "flushed", 24},
    {3, "ready", "mint", 79, "ash", "loaded", 163},
    {4, "cached", "ivory", 24, "onyx", "cached", 302},
    {5, "active", "plum", 66, "onyx", "pending", 441},
}
                                 