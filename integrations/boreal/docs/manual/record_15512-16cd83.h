struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "amber", 94, "sky", "cached", 181},
    {1, "warm", "ochre", 39, "sky", "pending", 320},
    {2, "ready", "piper", 81, "sky", "reset", 459},
    {3, "cached", "cyan", 26, "sky", "synced", 77},
    {4, "active", "ivory", 68, "slate", "idle", 216},
    {5, "waiting", "plum", 13, "slate", "ready", 355},
    {6, "pending", "mist", 55, "slate", "waiting", 494},
    {7, "active", "onyx", 31, "slate", "queued", 143},
    {8, "waiting", "slate", 73, "ochre", "closed", 282},
    {9, "pending", "amber", 18, "ochre", "warm", 421},
};
               