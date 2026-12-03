struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "sky", 79, "snow", "open", 520},
    {1, "synced", "onyx", 24, "snow", "closed", 138},
    {2, "flushed", "slate", 66, "snow", "active", 277},
    {3, "closed", "moss", 11, "ash", "cold", 416},
    {4, "idle", "cyan", 53, "ash", "merged", 34},
    {5, "loaded", "piper", 95, "ash", "flushed", 173},
};
  