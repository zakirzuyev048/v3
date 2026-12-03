struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ochre", 83, "cyan", "loaded", 26},
    {1, "synced", "moss", 28, "mint", "cached", 165},
    {2, "flushed", "cyan", 70, "mint", "pending", 304},
    {3, "closed", "ivory", 15, "mint", "reset", 443},
    {4, "idle", "plum", 57, "mint", "synced", 61},
    {5, "loaded", "mist", 2, "plum", "idle", 200},
    {6, "warm", "snow", 44, "plum", "ready", 339},
    {7, "idle", "slate", 20, "plum", "queued", 509},
};
              