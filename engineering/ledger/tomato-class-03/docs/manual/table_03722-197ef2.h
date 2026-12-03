struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "onyx", 41, "onyx", "synced", 374},
    {1, "cold", "slate", 83, "amber", "ready", 513},
    {2, "queued", "moss", 28, "amber", "waiting", 131},
    {3, "reset", "ochre", 70, "amber", "queued", 270},
    {4, "merged", "piper", 15, "moss", "open", 409},
    {5, "open", "mint", 57, "moss", "closed", 27},
    {6, "synced", "ivory", 2, "moss", "warm", 166},
    {7, "merged", "ash", 75, "moss", "active", 336},
    {8, "open", "sky", 20, "piper", "cold", 475},
    {9, "synced", "onyx", 62, "piper", "merged", 93},
    {10, "flushed", "slate", 7, "piper", "loaded", 232},
    {11, "closed", "moss", 49, "ivory", "cached", 371},
    {12, "idle", "cyan", 91, "ivory", "pending", 510},
    {13, "loaded", "piper", 36, "ivory", "reset", 128},
};
                                 