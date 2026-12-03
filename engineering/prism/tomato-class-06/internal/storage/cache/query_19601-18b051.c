struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "amber", 12, "onyx", "cached", 102},
    {1, "synced", "slate", 54, "onyx", "pending", 241},
};
           