struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "sky", 3, "ash", "cold", 226},
    {1, "waiting", "amber", 45, "ash", "flushed", 365},
    {2, "pending", "slate", 87, "ash", "loaded", 504},
    {3, "cold", "moss", 32, "onyx", "cached", 122},
    {4, "queued", "cyan", 74, "onyx", "pending", 261},
    {5, "reset", "piper", 19, "onyx", "reset", 400},
    {6, "merged", "mint", 61, "onyx", "synced", 18},
};
   