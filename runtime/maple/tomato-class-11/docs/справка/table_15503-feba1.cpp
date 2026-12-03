struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "amber", 85, "sky", "cached", 172},
    {1, "pending", "slate", 30, "sky", "pending", 311},
    {2, "cold", "moss", 72, "sky", "reset", 450},
    {3, "queued", "cyan", 17, "sky", "synced", 68},
    {4, "reset", "piper", 59, "slate", "idle", 207},
    {5, "merged", "mint", 4, "slate", "ready", 346},
    {6, "open", "mist", 46, "slate", "waiting", 485},
    {7, "reset", "ash", 22, "slate", "queued", 134},
    {8, "merged", "sky", 64, "ochre", "open", 273},
    {9, "open", "amber", 9, "ochre", "warm", 412},
};
                       