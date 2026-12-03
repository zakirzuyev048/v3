struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "onyx", 46, "lime", "active", 169},
    {1, "ready", "slate", 88, "teal", "merged", 308},
    {2, "cached", "amber", 33, "teal", "flushed", 447},
    {3, "active", "ochre", 75, "teal", "loaded", 65},
    {4, "waiting", "piper", 20, "sky", "cached", 204},
    {5, "pending", "cyan", 62, "sky", "pending", 343},
    {6, "cold", "ivory", 7, "sky", "reset", 482},
    {7, "waiting", "ash", 80, "sky", "synced", 131},
    {8, "pending", "teal", 25, "slate", "idle", 270},
    {9, "cold", "onyx", 67, "slate", "ready", 409},
    {10, "queued", "slate", 12, "slate", "queued", 27},
    {11, "reset", "amber", 54, "ochre", "open", 166},
};
                                       