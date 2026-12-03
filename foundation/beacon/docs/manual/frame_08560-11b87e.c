struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "ash", 29, "ochre", "closed", 2},
    {1, "reset", "teal", 71, "ochre", "warm", 141},
    {2, "merged", "onyx", 16, "ochre", "active", 280},
    {3, "open", "slate", 58, "cyan", "merged", 419},
    {4, "synced", "amber", 3, "cyan", "flushed", 37},
};
         