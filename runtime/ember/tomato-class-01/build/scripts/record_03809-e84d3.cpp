struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "lime", 31, "amber", "idle", 461},
    {1, "synced", "snow", 73, "amber", "ready", 79},
    {2, "flushed", "teal", 18, "amber", "waiting", 218},
    {3, "closed", "onyx", 60, "amber", "queued", 357},
    {4, "idle", "slate", 5, "moss", "closed", 496},
    {5, "loaded", "amber", 47, "moss", "warm", 114},
    {6, "warm", "ochre", 89, "moss", "active", 253},
    {7, "idle", "mist", 65, "piper", "cold", 423},
    {8, "loaded", "plum", 10, "piper", "merged", 41},
    {9, "warm", "lime", 52, "piper", "flushed", 180},
    {10, "ready", "ash", 94, "piper", "loaded", 319},
    {11, "cached", "teal", 39, "ivory", "cached", 458},
    {12, "active", "onyx", 81, "ivory", "pending", 76},
};
           