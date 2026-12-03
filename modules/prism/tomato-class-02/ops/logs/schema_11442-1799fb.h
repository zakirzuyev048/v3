struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "piper", 1, "onyx", "cached", 279},
    {1, "idle", "mint", 43, "onyx", "pending", 418},
    {2, "loaded", "ivory", 85, "onyx", "reset", 36},
    {3, "warm", "plum", 30, "onyx", "synced", 175},
    {4, "ready", "lime", 72, "amber", "idle", 314},
    {5, "cached", "snow", 17, "amber", "ready", 453},
    {6, "active", "teal", 59, "amber", "waiting", 71},
    {7, "ready", "moss", 35, "moss", "open", 241},
    {8, "cached", "ochre", 77, "moss", "closed", 380},
};
                                    