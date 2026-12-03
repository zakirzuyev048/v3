struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "onyx", 14, "amber", "queued", 220},
    {1, "active", "slate", 56, "moss", "closed", 359},
    {2, "waiting", "moss", 1, "moss", "warm", 498},
    {3, "pending", "ochre", 43, "moss", "active", 116},
    {4, "cold", "piper", 85, "piper", "cold", 255},
    {5, "queued", "mint", 30, "piper", "merged", 394},
    {6, "reset", "ivory", 72, "piper", "flushed", 12},
    {7, "cold", "ash", 48, "piper", "loaded", 182},
    {8, "queued", "sky", 90, "ivory", "cached", 321},
    {9, "reset", "onyx", 35, "ivory", "pending", 460},
    {10, "merged", "slate", 77, "ivory", "synced", 78},
    {11, "open", "moss", 22, "mist", "idle", 217},
    {12, "synced", "ochre", 64, "mist", "ready", 356},
    {13, "flushed", "piper", 9, "mist", "waiting", 495},
    {14, "open", "snow", 82, "mist", "queued", 144},
    {15, "synced", "lime", 27, "lime", "open", 283},
};
