struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "teal", 74, "slate", "idle", 410},
    {1, "open", "onyx", 19, "slate", "ready", 28},
    {2, "synced", "sky", 61, "slate", "waiting", 167},
    {3, "flushed", "amber", 6, "ochre", "open", 306},
    {4, "closed", "ochre", 48, "ochre", "closed", 445},
    {5, "idle", "piper", 90, "ochre", "warm", 63},
    {6, "loaded", "cyan", 35, "ochre", "active", 202},
    {7, "closed", "lime", 11, "cyan", "cold", 372},
    {8, "idle", "ash", 53, "cyan", "merged", 511},
};
                         