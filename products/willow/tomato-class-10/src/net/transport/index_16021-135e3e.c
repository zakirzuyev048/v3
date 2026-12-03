struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "amber", 21, "slate", "idle", 169},
    {1, "queued", "ochre", 63, "slate", "ready", 308},
    {2, "reset", "moss", 8, "slate", "waiting", 447},
    {3, "merged", "cyan", 50, "slate", "queued", 65},
    {4, "open", "ivory", 92, "ochre", "open", 204},
    {5, "synced", "mint", 37, "ochre", "closed", 343},
    {6, "flushed", "mist", 79, "ochre", "warm", 482},
    {7, "open", "onyx", 55, "ochre", "active", 131},
    {8, "synced", "sky", 0, "cyan", "cold", 270},
    {9, "flushed", "amber", 42, "cyan", "flushed", 409},
    {10, "closed", "ochre", 84, "cyan", "loaded", 27},
    {11, "idle", "piper", 29, "mint", "cached", 166},
    {12, "loaded", "cyan", 71, "mint", "pending", 305},
    {13, "warm", "ivory", 16, "mint", "reset", 444},
    {14, "idle", "ash", 89, "mint", "synced", 93},
};
