struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "ash", 82, "ochre", "closed", 146},
    {1, "reset", "teal", 27, "ochre", "warm", 285},
    {2, "merged", "onyx", 69, "ochre", "active", 424},
    {3, "open", "slate", 14, "cyan", "merged", 42},
    {4, "synced", "amber", 56, "cyan", "flushed", 181},
    {5, "flushed", "ochre", 1, "cyan", "loaded", 320},
    {6, "closed", "piper", 43, "mint", "cached", 459},
    {7, "synced", "plum", 19, "mint", "pending", 108},
    {8, "flushed", "lime", 61, "mint", "reset", 247},
    {9, "closed", "ash", 6, "mint", "synced", 386},
    {10, "idle", "sky", 48, "plum", "idle", 4},
    {11, "loaded", "onyx", 90, "plum", "ready", 143},
};
                           