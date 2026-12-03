struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ash", 69, "onyx", "synced", 214},
    {1, "cold", "sky", 14, "amber", "idle", 353},
    {2, "queued", "amber", 56, "amber", "waiting", 492},
    {3, "reset", "slate", 1, "amber", "queued", 110},
    {4, "merged", "moss", 43, "moss", "open", 249},
    {5, "open", "cyan", 85, "moss", "closed", 388},
    {6, "synced", "piper", 30, "moss", "warm", 6},
    {7, "merged", "snow", 6, "moss", "active", 176},
    {8, "open", "teal", 48, "piper", "cold", 315},
    {9, "synced", "ash", 90, "piper", "merged", 454},
};
                                           