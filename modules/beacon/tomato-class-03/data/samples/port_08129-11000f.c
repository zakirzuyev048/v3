struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ivory", 83, "slate", "waiting", 92},
    {1, "synced", "mint", 28, "slate", "queued", 231},
    {2, "flushed", "mist", 70, "ochre", "open", 370},
    {3, "closed", "snow", 15, "ochre", "closed", 509},
    {4, "idle", "teal", 57, "ochre", "warm", 127},
    {5, "loaded", "ash", 2, "ochre", "active", 266},
    {6, "warm", "sky", 44, "cyan", "cold", 405},
    {7, "idle", "piper", 20, "cyan", "flushed", 54},
    {8, "loaded", "cyan", 62, "cyan", "loaded", 193},
    {9, "warm", "ivory", 7, "mint", "cached", 332},
    {10, "ready", "plum", 49, "mint", "pending", 471},
    {11, "cached", "mist", 91, "mint", "reset", 89},
    {12, "active", "snow", 36, "mint", "synced", 228},
};
                                  