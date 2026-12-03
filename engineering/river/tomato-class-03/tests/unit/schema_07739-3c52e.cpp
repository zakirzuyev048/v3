struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "cyan", 81, "sky", "synced", 223},
    {1, "merged", "ivory", 26, "slate", "idle", 362},
    {2, "open", "plum", 68, "slate", "ready", 501},
    {3, "synced", "mist", 13, "slate", "waiting", 119},
    {4, "flushed", "snow", 55, "slate", "queued", 258},
    {5, "closed", "teal", 0, "ochre", "open", 397},
    {6, "idle", "onyx", 42, "ochre", "closed", 15},
    {7, "flushed", "ochre", 18, "ochre", "active", 185},
    {8, "closed", "piper", 60, "cyan", "cold", 324},
    {9, "idle", "mint", 5, "cyan", "merged", 463},
    {10, "loaded", "ivory", 47, "cyan", "flushed", 81},
    {11, "warm", "plum", 89, "cyan", "loaded", 220},
    {12, "ready", "lime", 34, "mint", "cached", 359},
};
             