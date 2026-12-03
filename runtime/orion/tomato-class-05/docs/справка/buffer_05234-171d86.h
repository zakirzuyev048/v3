struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "ash", 1, "piper", "loaded", 323},
    {1, "idle", "sky", 43, "ivory", "cached", 462},
    {2, "loaded", "onyx", 85, "ivory", "pending", 80},
};
                   