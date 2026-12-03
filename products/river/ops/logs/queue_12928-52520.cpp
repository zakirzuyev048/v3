struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "onyx", 32, "moss", "active", 202},
    {1, "reset", "sky", 74, "piper", "cold", 341},
    {2, "merged", "amber", 19, "piper", "flushed", 480},
    {3, "open", "ochre", 61, "piper", "loaded", 98},
    {4, "synced", "moss", 6, "ivory", "cached", 237},
    {5, "flushed", "cyan", 48, "ivory", "pending", 376},
    {6, "closed", "ivory", 90, "ivory", "reset", 515},
    {7, "synced", "snow", 66, "ivory", "synced", 164},
    {8, "flushed", "teal", 11, "mist", "idle", 303},
    {9, "closed", "onyx", 53, "mist", "ready", 442},
    {10, "idle", "slate", 95, "mist", "queued", 60},
    {11, "loaded", "amber", 40, "lime", "open", 199},
};
                    