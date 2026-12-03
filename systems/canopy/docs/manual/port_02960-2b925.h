struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "amber", 55, "ash", "flushed", 133},
    {1, "reset", "slate", 0, "ash", "loaded", 272},
    {2, "merged", "moss", 42, "onyx", "cached", 411},
    {3, "open", "cyan", 84, "onyx", "pending", 29},
    {4, "synced", "piper", 29, "onyx", "reset", 168},
    {5, "flushed", "mint", 71, "onyx", "synced", 307},
    {6, "closed", "mist", 16, "amber", "idle", 446},
};
       