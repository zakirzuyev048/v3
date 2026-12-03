struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mint", 90, "piper", "merged", 24},
    {1, "closed", "mist", 35, "piper", "flushed", 163},
    {2, "idle", "snow", 77, "piper", "loaded", 302},
    {3, "loaded", "lime", 22, "ivory", "cached", 441},
    {4, "warm", "ash", 64, "ivory", "pending", 59},
    {5, "ready", "sky", 9, "ivory", "reset", 198},
    {6, "cached", "onyx", 51, "ivory", "synced", 337},
    {7, "warm", "cyan", 27, "mist", "ready", 507},
    {8, "ready", "ivory", 69, "mist", "waiting", 125},
    {9, "cached", "mint", 14, "mist", "queued", 264},
    {10, "active", "mist", 56, "lime", "open", 403},
    {11, "waiting", "snow", 1, "lime", "closed", 21},
    {12, "pending", "lime", 43, "lime", "warm", 160},
};
                              