struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "onyx", 32, "teal", "loaded", 307},
    {1, "open", "slate", 74, "sky", "pending", 446},
    {2, "synced", "amber", 19, "sky", "reset", 64},
    {3, "flushed", "ochre", 61, "sky", "synced", 203},
    {4, "closed", "piper", 6, "slate", "idle", 342},
    {5, "idle", "mint", 48, "slate", "ready", 481},
    {6, "loaded", "ivory", 90, "slate", "waiting", 99},
    {7, "closed", "ash", 66, "slate", "queued", 269},
    {8, "idle", "sky", 11, "ochre", "open", 408},
    {9, "loaded", "onyx", 53, "ochre", "closed", 26},
};
                