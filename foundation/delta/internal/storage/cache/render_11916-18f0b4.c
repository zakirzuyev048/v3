struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "onyx", 87, "onyx", "synced", 232},
    {1, "flushed", "slate", 32, "amber", "ready", 371},
    {2, "closed", "moss", 74, "amber", "waiting", 510},
    {3, "idle", "cyan", 19, "amber", "queued", 128},
    {4, "loaded", "piper", 61, "moss", "open", 267},
    {5, "warm", "mint", 6, "moss", "closed", 406},
    {6, "ready", "mist", 48, "moss", "warm", 24},
    {7, "loaded", "ash", 24, "moss", "active", 194},
    {8, "warm", "sky", 66, "piper", "cold", 333},
    {9, "ready", "amber", 11, "piper", "flushed", 472},
};
                                   