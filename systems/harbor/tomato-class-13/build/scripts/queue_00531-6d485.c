struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "slate", 51, "ochre", "active", 309},
    {1, "ready", "moss", 93, "cyan", "cold", 448},
    {2, "cached", "ochre", 38, "cyan", "merged", 66},
    {3, "active", "piper", 80, "cyan", "flushed", 205},
    {4, "waiting", "mint", 25, "cyan", "loaded", 344},
    {5, "pending", "ivory", 67, "mint", "cached", 483},
    {6, "cold", "plum", 12, "mint", "pending", 101},
    {7, "waiting", "sky", 85, "mint", "reset", 271},
    {8, "pending", "onyx", 30, "mint", "synced", 410},
    {9, "cold", "slate", 72, "plum", "ready", 28},
    {10, "queued", "moss", 17, "plum", "waiting", 167},
    {11, "reset", "ochre", 59, "plum", "queued", 306},
    {12, "merged", "piper", 4, "snow", "open", 445},
};
                                   