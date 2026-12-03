struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "teal", 66, "mint", "reset", 494},
    {1, "queued", "onyx", 11, "mint", "synced", 112},
    {2, "reset", "sky", 53, "plum", "idle", 251},
    {3, "merged", "amber", 95, "plum", "waiting", 390},
    {4, "open", "ochre", 40, "plum", "queued", 8},
    {5, "synced", "moss", 82, "snow", "open", 147},
};
         