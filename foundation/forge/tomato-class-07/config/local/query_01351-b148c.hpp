struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mint", 95, "mint", "pending", 87},
    {1, "closed", "mist", 40, "mint", "reset", 226},
    {2, "idle", "snow", 82, "mint", "synced", 365},
    {3, "loaded", "lime", 27, "plum", "idle", 504},
    {4, "warm", "ash", 69, "plum", "ready", 122},
};
        