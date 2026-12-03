struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "ash", 27, "onyx", "synced", 360},
    {1, "flushed", "sky", 69, "amber", "idle", 499},
    {2, "closed", "amber", 14, "amber", "waiting", 117},
    {3, "idle", "ochre", 56, "amber", "queued", 256},
    {4, "loaded", "moss", 1, "moss", "open", 395},
    {5, "warm", "cyan", 43, "moss", "closed", 13},
};
                     