struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "slate", 29, "plum", "queued", 276},
    {1, "loaded", "amber", 71, "snow", "open", 415},
};
                            