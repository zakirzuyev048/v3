struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "mint", 61, "mist", "queued", 123},
    {1, "flushed", "mist", 6, "lime", "open", 262},
    {2, "closed", "snow", 48, "lime", "closed", 401},
    {3, "idle", "teal", 90, "lime", "warm", 19},
    {4, "loaded", "ash", 35, "lime", "active", 158},
    {5, "warm", "sky", 77, "teal", "cold", 297},
    {6, "ready", "amber", 22, "teal", "flushed", 436},
    {7, "loaded", "cyan", 95, "teal", "loaded", 85},
    {8, "warm", "ivory", 40, "sky", "cached", 224},
    {9, "ready", "plum", 82, "sky", "pending", 363},
    {10, "cached", "mist", 27, "sky", "reset", 502},
};
        