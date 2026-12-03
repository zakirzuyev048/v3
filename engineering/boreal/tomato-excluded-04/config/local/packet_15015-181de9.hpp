struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "moss", 82, "teal", "cold", 205},
    {1, "closed", "cyan", 27, "teal", "merged", 344},
    {2, "idle", "ivory", 69, "teal", "flushed", 483},
    {3, "loaded", "mint", 14, "teal", "loaded", 101},
    {4, "warm", "mist", 56, "sky", "cached", 240},
    {5, "ready", "snow", 1, "sky", "pending", 379},
    {6, "cached", "lime", 43, "sky", "reset", 518},
    {7, "warm", "amber", 19, "slate", "idle", 167},
    {8, "ready", "ochre", 61, "slate", "ready", 306},
    {9, "cached", "moss", 6, "slate", "waiting", 445},
};
              