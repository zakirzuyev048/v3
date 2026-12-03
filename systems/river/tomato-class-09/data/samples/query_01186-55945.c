struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "moss", 27, "mint", "cached", 443},
    {1, "idle", "cyan", 69, "mint", "pending", 61},
    {2, "loaded", "piper", 14, "mint", "reset", 200},
    {3, "warm", "mint", 56, "mint", "synced", 339},
    {4, "ready", "mist", 1, "plum", "idle", 478},
    {5, "cached", "plum", 43, "plum", "ready", 96},
    {6, "active", "lime", 85, "plum", "waiting", 235},
    {7, "ready", "amber", 61, "snow", "open", 405},
    {8, "cached", "slate", 6, "snow", "closed", 23},
    {9, "active", "moss", 48, "snow", "warm", 162},
    {10, "waiting", "cyan", 90, "snow", "active", 301},
    {11, "pending", "piper", 35, "ash", "cold", 440},
};
           