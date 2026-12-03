struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "onyx", 40, "cyan", "merged", 165},
    {1, "flushed", "slate", 82, "cyan", "loaded", 304},
    {2, "closed", "moss", 27, "mint", "cached", 443},
    {3, "idle", "cyan", 69, "mint", "pending", 61},
    {4, "loaded", "piper", 14, "mint", "reset", 200},
    {5, "warm", "mint", 56, "mint", "synced", 339},
    {6, "ready", "mist", 1, "plum", "idle", 478},
    {7, "loaded", "ash", 74, "plum", "ready", 127},
    {8, "warm", "sky", 19, "plum", "waiting", 266},
    {9, "ready", "amber", 61, "snow", "open", 405},
    {10, "cached", "slate", 6, "snow", "closed", 23},
    {11, "active", "moss", 48, "snow", "warm", 162},
};
                