struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ash", 60, "onyx", "synced", 205},
    {1, "synced", "teal", 5, "amber", "idle", 344},
    {2, "flushed", "onyx", 47, "amber", "ready", 483},
    {3, "closed", "slate", 89, "amber", "queued", 101},
    {4, "idle", "moss", 34, "moss", "open", 240},
    {5, "loaded", "ochre", 76, "moss", "closed", 379},
    {6, "warm", "piper", 21, "moss", "warm", 518},
    {7, "idle", "snow", 94, "moss", "active", 167},
    {8, "loaded", "lime", 39, "piper", "cold", 306},
    {9, "warm", "ash", 81, "piper", "merged", 445},
    {10, "ready", "sky", 26, "piper", "flushed", 63},
    {11, "cached", "onyx", 68, "piper", "loaded", 202},
    {12, "active", "slate", 13, "ivory", "pending", 341},
};
                         