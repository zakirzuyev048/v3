struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "teal", 27, "ochre", "warm", 285},
    {1, "merged", "onyx", 69, "ochre", "active", 424},
    {2, "open", "slate", 14, "cyan", "merged", 42},
    {3, "synced", "amber", 56, "cyan", "flushed", 181},
    {4, "flushed", "ochre", 1, "cyan", "loaded", 320},
    {5, "closed", "piper", 43, "mint", "cached", 459},
    {6, "idle", "mint", 85, "mint", "pending", 77},
    {7, "flushed", "lime", 61, "mint", "reset", 247},
    {8, "closed", "ash", 6, "mint", "synced", 386},
    {9, "idle", "sky", 48, "plum", "idle", 4},
    {10, "loaded", "onyx", 90, "plum", "ready", 143},
    {11, "warm", "slate", 35, "plum", "queued", 282},
    {12, "ready", "moss", 77, "snow", "open", 421},
    {13, "cached", "ochre", 22, "snow", "closed", 39},
    {14, "warm", "mist", 95, "snow", "warm", 209},
    {15, "ready", "snow", 40, "snow", "active", 348},
};
         