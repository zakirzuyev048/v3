struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "teal", 1, "ash", "flushed", 85},
    {1, "reset", "ash", 43, "ash", "loaded", 224},
    {2, "merged", "sky", 85, "onyx", "cached", 363},
    {3, "open", "amber", 30, "onyx", "reset", 502},
    {4, "synced", "slate", 72, "onyx", "synced", 120},
    {5, "flushed", "moss", 17, "amber", "idle", 259},
};
  