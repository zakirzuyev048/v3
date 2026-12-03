struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "sky", 62, "ash", "cold", 376},
    {1, "cold", "amber", 7, "ash", "flushed", 515},
    {2, "queued", "ochre", 49, "ash", "loaded", 133},
    {3, "reset", "moss", 91, "onyx", "cached", 272},
    {4, "merged", "cyan", 36, "onyx", "pending", 411},
    {5, "open", "ivory", 78, "onyx", "reset", 29},
};
        