struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "teal", 49, "lime", "warm", 166},
    {1, "reset", "ash", 91, "lime", "active", 305},
    {2, "merged", "sky", 36, "teal", "cold", 444},
    {3, "open", "amber", 78, "teal", "flushed", 62},
    {4, "synced", "slate", 23, "teal", "loaded", 201},
    {5, "flushed", "moss", 65, "sky", "cached", 340},
    {6, "closed", "cyan", 10, "sky", "pending", 479},
    {7, "synced", "mist", 83, "sky", "reset", 128},
    {8, "flushed", "snow", 28, "sky", "synced", 267},
    {9, "closed", "teal", 70, "slate", "idle", 406},
    {10, "idle", "onyx", 15, "slate", "ready", 24},
    {11, "loaded", "sky", 57, "slate", "waiting", 163},
    {12, "warm", "amber", 2, "ochre", "open", 302},
    {13, "ready", "ochre", 44, "ochre", "closed", 441},
};
                     