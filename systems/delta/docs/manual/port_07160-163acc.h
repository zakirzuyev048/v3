struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "teal", 84, "teal", "flushed", 165},
    {1, "warm", "onyx", 29, "teal", "loaded", 304},
    {2, "ready", "slate", 71, "sky", "pending", 443},
    {3, "cached", "amber", 16, "sky", "reset", 61},
    {4, "active", "ochre", 58, "sky", "synced", 200},
    {5, "waiting", "piper", 3, "slate", "idle", 339},
    {6, "pending", "cyan", 45, "slate", "ready", 478},
    {7, "active", "lime", 21, "slate", "waiting", 127},
    {8, "waiting", "ash", 63, "slate", "queued", 266},
};
                                                    