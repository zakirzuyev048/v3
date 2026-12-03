struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "cyan", 51, "slate", "queued", 66},
    {1, "closed", "ivory", 93, "ochre", "open", 205},
    {2, "idle", "plum", 38, "ochre", "closed", 344},
    {3, "loaded", "mist", 80, "ochre", "warm", 483},
    {4, "warm", "snow", 25, "ochre", "active", 101},
    {5, "ready", "teal", 67, "cyan", "cold", 240},
    {6, "cached", "ash", 12, "cyan", "merged", 379},
    {7, "warm", "ochre", 85, "cyan", "loaded", 28},
    {8, "ready", "piper", 30, "mint", "cached", 167},
    {9, "cached", "cyan", 72, "mint", "pending", 306},
    {10, "active", "ivory", 17, "mint", "reset", 445},
    {11, "waiting", "plum", 59, "mint", "synced", 63},
    {12, "pending", "mist", 4, "plum", "idle", 202},
    {13, "cold", "snow", 46, "plum", "ready", 341},
    {14, "waiting", "slate", 22, "plum", "queued", 511},
    {15, "pending", "amber", 64, "snow", "open", 129},
};
      