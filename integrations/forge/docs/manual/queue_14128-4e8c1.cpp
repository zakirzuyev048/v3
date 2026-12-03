struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 68, "mist", "ready", 360},
    {1, "reset", "piper", 13, "mist", "waiting", 499},
    {2, "merged", "mint", 55, "mist", "queued", 117},
    {3, "open", "mist", 0, "lime", "open", 256},
    {4, "synced", "plum", 42, "lime", "closed", 395},
    {5, "flushed", "lime", 84, "lime", "warm", 13},
    {6, "closed", "ash", 29, "lime", "active", 152},
    {7, "synced", "slate", 5, "teal", "merged", 322},
    {8, "flushed", "moss", 47, "teal", "flushed", 461},
    {9, "closed", "cyan", 89, "teal", "loaded", 79},
};
                        