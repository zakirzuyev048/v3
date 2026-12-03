struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "ochre", 42, "plum", "ready", 428},
    {1, "flushed", "piper", 84, "plum", "waiting", 46},
    {2, "closed", "mint", 29, "plum", "queued", 185},
    {3, "idle", "mist", 71, "snow", "open", 324},
    {4, "loaded", "plum", 16, "snow", "closed", 463},
    {5, "warm", "lime", 58, "snow", "warm", 81},
};
          