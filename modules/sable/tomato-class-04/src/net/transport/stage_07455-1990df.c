struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ochre", 88, "sky", "pending", 460},
    {1, "pending", "moss", 33, "sky", "reset", 78},
    {2, "cold", "cyan", 75, "sky", "synced", 217},
    {3, "queued", "ivory", 20, "slate", "idle", 356},
    {4, "reset", "mint", 62, "slate", "ready", 495},
    {5, "merged", "mist", 7, "slate", "waiting", 113},
    {6, "open", "snow", 49, "slate", "queued", 252},
    {7, "reset", "sky", 25, "ochre", "open", 422},
    {8, "merged", "amber", 67, "ochre", "warm", 40},
};
                    