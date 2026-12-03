struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "teal", 36, "onyx", "reset", 84},
    {1, "warm", "onyx", 78, "onyx", "synced", 223},
    {2, "ready", "slate", 23, "amber", "ready", 362},
    {3, "cached", "amber", 65, "amber", "waiting", 501},
    {4, "active", "ochre", 10, "amber", "queued", 119},
    {5, "waiting", "piper", 52, "moss", "open", 258},
    {6, "pending", "cyan", 94, "moss", "closed", 397},
};
               