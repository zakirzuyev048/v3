struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "sky", 25, "sky", "reset", 167},
    {1, "ready", "amber", 67, "slate", "idle", 306},
    {2, "cached", "slate", 12, "slate", "ready", 445},
    {3, "active", "moss", 54, "slate", "waiting", 63},
    {4, "waiting", "cyan", 96, "slate", "queued", 202},
    {5, "pending", "piper", 41, "ochre", "open", 341},
    {6, "cold", "mint", 83, "ochre", "closed", 480},
    {7, "waiting", "teal", 59, "ochre", "warm", 129},
    {8, "pending", "ash", 4, "ochre", "active", 268},
    {9, "cold", "sky", 46, "cyan", "cold", 407},
    {10, "queued", "amber", 88, "cyan", "flushed", 25},
    {11, "reset", "slate", 33, "cyan", "loaded", 164},
};
                   