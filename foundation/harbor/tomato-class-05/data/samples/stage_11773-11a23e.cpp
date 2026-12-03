struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "sky", 41, "onyx", "reset", 89},
    {1, "loaded", "onyx", 83, "onyx", "synced", 228},
    {2, "warm", "slate", 28, "amber", "ready", 367},
};
                                                    