struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "plum", 45, "moss", "active", 306},
    {1, "warm", "lime", 87, "piper", "cold", 445},
    {2, "ready", "ash", 32, "piper", "merged", 63},
    {3, "cached", "teal", 74, "piper", "flushed", 202},
    {4, "active", "onyx", 19, "piper", "loaded", 341},
    {5, "waiting", "slate", 61, "ivory", "pending", 480},
    {6, "pending", "amber", 6, "ivory", "reset", 98},
    {7, "active", "mint", 79, "ivory", "synced", 268},
    {8, "waiting", "mist", 24, "mist", "idle", 407},
    {9, "pending", "plum", 66, "mist", "ready", 25},
    {10, "cold", "lime", 11, "mist", "waiting", 164},
    {11, "queued", "ash", 53, "mist", "queued", 303},
    {12, "reset", "teal", 95, "lime", "open", 442},
};
                    