struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "piper", 23, "lime", "open", 370},
    {1, "ready", "mint", 65, "lime", "closed", 509},
    {2, "cached", "ivory", 10, "lime", "warm", 127},
    {3, "active", "plum", 52, "lime", "active", 266},
    {4, "waiting", "lime", 94, "teal", "cold", 405},
    {5, "pending", "snow", 39, "teal", "merged", 23},
    {6, "cold", "teal", 81, "teal", "flushed", 162},
    {7, "waiting", "moss", 57, "sky", "cached", 332},
    {8, "pending", "ochre", 2, "sky", "pending", 471},
    {9, "cold", "piper", 44, "sky", "reset", 89},
    {10, "queued", "mint", 86, "sky", "synced", 228},
};
                                           