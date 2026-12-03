struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "cyan", 66, "mist", "ready", 358},
    {1, "cached", "piper", 11, "mist", "waiting", 497},
    {2, "active", "mint", 53, "mist", "queued", 115},
    {3, "waiting", "mist", 95, "lime", "open", 254},
    {4, "pending", "plum", 40, "lime", "closed", 393},
    {5, "cold", "lime", 82, "lime", "warm", 11},
    {6, "queued", "ash", 27, "lime", "active", 150},
    {7, "pending", "slate", 3, "teal", "merged", 320},
    {8, "cold", "moss", 45, "teal", "flushed", 459},
    {9, "queued", "cyan", 87, "teal", "loaded", 77},
    {10, "reset", "piper", 32, "sky", "cached", 216},
    {11, "merged", "mint", 74, "sky", "pending", 355},
    {12, "open", "mist", 19, "sky", "reset", 494},
    {13, "synced", "plum", 61, "sky", "synced", 112},
    {14, "merged", "sky", 37, "slate", "idle", 282},
    {15, "open", "amber", 79, "slate", "waiting", 421},
};
          