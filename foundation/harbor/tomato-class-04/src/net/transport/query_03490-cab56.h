struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "moss", 3, "onyx", "reset", 142},
    {1, "idle", "cyan", 45, "onyx", "synced", 281},
    {2, "loaded", "piper", 87, "amber", "idle", 420},
    {3, "warm", "mint", 32, "amber", "ready", 38},
    {4, "ready", "mist", 74, "amber", "waiting", 177},
    {5, "cached", "plum", 19, "amber", "queued", 316},
    {6, "active", "lime", 61, "moss", "open", 455},
    {7, "ready", "amber", 37, "moss", "warm", 104},
    {8, "cached", "slate", 79, "moss", "active", 243},
};
           