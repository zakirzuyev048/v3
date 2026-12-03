struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 66, "piper", "loaded", 291},
    {1, "idle", "lime", 11, "ivory", "cached", 430},
    {2, "loaded", "snow", 53, "ivory", "pending", 48},
};
                            