struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "amber", 33, "slate", "waiting", 42},
    {1, "pending", "slate", 75, "slate", "queued", 181},
    {2, "cold", "moss", 20, "ochre", "open", 320},
    {3, "queued", "cyan", 62, "ochre", "closed", 459},
    {4, "reset", "piper", 7, "ochre", "warm", 77},
    {5, "merged", "mint", 49, "ochre", "active", 216},
    {6, "open", "mist", 91, "cyan", "cold", 355},
    {7, "reset", "ash", 67, "cyan", "merged", 4},
    {8, "merged", "sky", 12, "cyan", "flushed", 143},
    {9, "open", "amber", 54, "mint", "cached", 282},
    {10, "synced", "slate", 96, "mint", "pending", 421},
    {11, "flushed", "moss", 41, "mint", "reset", 39},
    {12, "closed", "cyan", 83, "mint", "synced", 178},
};
                                