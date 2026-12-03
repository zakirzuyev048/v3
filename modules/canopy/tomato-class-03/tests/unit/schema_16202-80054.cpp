struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mint", 8, "slate", "ready", 350},
    {1, "cold", "mist", 50, "slate", "waiting", 489},
    {2, "queued", "snow", 92, "slate", "queued", 107},
    {3, "reset", "lime", 37, "ochre", "open", 246},
    {4, "merged", "ash", 79, "ochre", "closed", 385},
    {5, "open", "sky", 24, "ochre", "warm", 3},
    {6, "synced", "onyx", 66, "ochre", "active", 142},
    {7, "merged", "cyan", 42, "cyan", "merged", 312},
    {8, "open", "ivory", 84, "cyan", "flushed", 451},
    {9, "synced", "mint", 29, "cyan", "loaded", 69},
    {10, "flushed", "mist", 71, "mint", "cached", 208},
    {11, "closed", "snow", 16, "mint", "pending", 347},
    {12, "idle", "teal", 58, "mint", "reset", 486},
};
    