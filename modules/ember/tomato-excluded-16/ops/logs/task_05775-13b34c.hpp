struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "amber", 57, "mist", "idle", 343},
    {1, "pending", "slate", 2, "mist", "ready", 482},
    {2, "cold", "moss", 44, "mist", "waiting", 100},
    {3, "queued", "cyan", 86, "mist", "queued", 239},
    {4, "reset", "piper", 31, "lime", "open", 378},
    {5, "merged", "mint", 73, "lime", "closed", 517},
    {6, "open", "mist", 18, "lime", "warm", 135},
    {7, "reset", "ash", 91, "lime", "active", 305},
    {8, "merged", "sky", 36, "teal", "cold", 444},
};
            