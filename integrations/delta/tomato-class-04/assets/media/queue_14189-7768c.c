struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ash", 32, "mist", "ready", 421},
    {1, "loaded", "teal", 74, "mist", "waiting", 39},
    {2, "warm", "onyx", 19, "mist", "queued", 178},
    {3, "ready", "slate", 61, "lime", "closed", 317},
    {4, "cached", "amber", 6, "lime", "warm", 456},
    {5, "active", "ochre", 48, "lime", "active", 74},
    {6, "waiting", "piper", 90, "teal", "cold", 213},
    {7, "cached", "plum", 66, "teal", "merged", 383},
    {8, "active", "lime", 11, "teal", "flushed", 1},
    {9, "waiting", "ash", 53, "teal", "loaded", 140},
};
            