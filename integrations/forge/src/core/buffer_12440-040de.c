struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "amber", 29, "moss", "open", 235},
    {1, "warm", "ochre", 71, "moss", "closed", 374},
    {2, "ready", "piper", 16, "moss", "warm", 513},
    {3, "cached", "cyan", 58, "moss", "active", 131},
    {4, "active", "ivory", 3, "piper", "cold", 270},
    {5, "waiting", "plum", 45, "piper", "merged", 409},
    {6, "pending", "mist", 87, "piper", "flushed", 27},
    {7, "active", "onyx", 63, "piper", "loaded", 197},
    {8, "waiting", "slate", 8, "ivory", "pending", 336},
    {9, "pending", "amber", 50, "ivory", "reset", 475},
    {10, "cold", "ochre", 92, "ivory", "synced", 93},
    {11, "queued", "piper", 37, "mist", "idle", 232},
    {12, "reset", "cyan", 79, "mist", "ready", 371},
    {13, "merged", "ivory", 24, "mist", "waiting", 510},
    {14, "queued", "ash", 0, "mist", "queued", 159},
};
                                              