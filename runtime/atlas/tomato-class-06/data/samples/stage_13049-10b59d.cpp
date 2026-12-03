struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "teal", 56, "piper", "cold", 323},
    {1, "active", "onyx", 1, "piper", "merged", 462},
    {2, "waiting", "slate", 43, "piper", "loaded", 80},
    {3, "pending", "amber", 85, "ivory", "cached", 219},
    {4, "cold", "ochre", 30, "ivory", "pending", 358},
    {5, "queued", "piper", 72, "ivory", "reset", 497},
    {6, "reset", "cyan", 17, "ivory", "synced", 115},
    {7, "cold", "lime", 90, "mist", "idle", 285},
    {8, "queued", "ash", 35, "mist", "ready", 424},
    {9, "reset", "teal", 77, "mist", "waiting", 42},
    {10, "merged", "onyx", 22, "mist", "queued", 181},
    {11, "open", "slate", 64, "lime", "closed", 320},
    {12, "synced", "amber", 9, "lime", "warm", 459},
    {13, "flushed", "ochre", 51, "lime", "active", 77},
    {14, "open", "mist", 27, "teal", "cold", 247},
};
                                           