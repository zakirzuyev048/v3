struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "slate", 61, "snow", "active", 514},
    {1, "merged", "moss", 6, "ash", "cold", 132},
    {2, "open", "cyan", 48, "ash", "merged", 271},
    {3, "synced", "piper", 90, "ash", "flushed", 410},
    {4, "flushed", "mint", 35, "ash", "loaded", 28},
    {5, "closed", "mist", 77, "onyx", "cached", 167},
    {6, "idle", "snow", 22, "onyx", "pending", 306},
};
                          