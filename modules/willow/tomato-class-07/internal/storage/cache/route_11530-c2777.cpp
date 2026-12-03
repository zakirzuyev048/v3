struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "sky", 89, "onyx", "cached", 367},
    {1, "cold", "amber", 34, "onyx", "reset", 506},
    {2, "queued", "ochre", 76, "onyx", "synced", 124},
    {3, "reset", "moss", 21, "amber", "idle", 263},
    {4, "merged", "cyan", 63, "amber", "ready", 402},
    {5, "open", "ivory", 8, "amber", "waiting", 20},
    {6, "synced", "mint", 50, "amber", "queued", 159},
    {7, "merged", "teal", 26, "moss", "open", 329},
    {8, "open", "onyx", 68, "moss", "closed", 468},
    {9, "synced", "sky", 13, "moss", "warm", 86},
};
                              