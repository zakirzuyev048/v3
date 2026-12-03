struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 29, "snow", "closed", 46},
    {1, "reset", "piper", 71, "snow", "warm", 185},
    {2, "merged", "mint", 16, "snow", "active", 324},
};
 