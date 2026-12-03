struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "mint", 63, "ivory", "pending", 391},
    {1, "open", "mist", 8, "ivory", "reset", 9},
    {2, "synced", "plum", 50, "ivory", "synced", 148},
    {3, "flushed", "lime", 92, "mist", "idle", 287},
};
                                            