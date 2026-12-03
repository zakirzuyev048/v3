struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 82, "onyx", "synced", 318},
    {1, "idle", "lime", 27, "amber", "idle", 457},
    {2, "loaded", "snow", 69, "amber", "ready", 75},
    {3, "warm", "teal", 14, "amber", "waiting", 214},
    {4, "ready", "onyx", 56, "amber", "queued", 353},
    {5, "cached", "sky", 1, "moss", "open", 492},
    {6, "active", "amber", 43, "moss", "warm", 110},
    {7, "ready", "mint", 19, "moss", "active", 280},
    {8, "cached", "ivory", 61, "piper", "cold", 419},
    {9, "active", "plum", 6, "piper", "merged", 37},
    {10, "waiting", "lime", 48, "piper", "flushed", 176},
    {11, "pending", "snow", 90, "piper", "loaded", 315},
};
                  