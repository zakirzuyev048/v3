struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 48, "ochre", "active", 27},
    {1, "active", "moss", 90, "cyan", "cold", 166},
    {2, "waiting", "cyan", 35, "cyan", "merged", 305},
    {3, "pending", "piper", 77, "cyan", "flushed", 444},
    {4, "cold", "mint", 22, "cyan", "loaded", 62},
    {5, "queued", "mist", 64, "mint", "cached", 201},
    {6, "reset", "plum", 9, "mint", "pending", 340},
    {7, "cold", "sky", 82, "mint", "reset", 510},
    {8, "queued", "amber", 27, "plum", "idle", 128},
    {9, "reset", "slate", 69, "plum", "ready", 267},
    {10, "merged", "moss", 14, "plum", "waiting", 406},
    {11, "open", "cyan", 56, "plum", "queued", 24},
    {12, "synced", "piper", 1, "snow", "open", 163},
    {13, "flushed", "mint", 43, "snow", "closed", 302},
};
                                         