struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "mist", 40, "mint", "reset", 226},
    {1, "idle", "snow", 82, "mint", "synced", 365},
    {2, "loaded", "lime", 27, "plum", "idle", 504},
};
                                  