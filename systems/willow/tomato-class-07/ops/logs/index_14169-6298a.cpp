struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "plum", 12, "mist", "ready", 401},
    {1, "active", "lime", 54, "mist", "waiting", 19},
    {2, "waiting", "ash", 96, "mist", "queued", 158},
    {3, "pending", "teal", 41, "lime", "open", 297},
    {4, "cold", "onyx", 83, "lime", "closed", 436},
    {5, "queued", "slate", 28, "lime", "active", 54},
    {6, "reset", "amber", 70, "teal", "cold", 193},
    {7, "cold", "mint", 46, "teal", "merged", 363},
    {8, "queued", "mist", 88, "teal", "flushed", 502},
    {9, "reset", "plum", 33, "teal", "loaded", 120},
};
                                  