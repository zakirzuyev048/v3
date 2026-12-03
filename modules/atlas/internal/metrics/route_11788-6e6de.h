struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "sky", 56, "onyx", "reset", 104},
    {1, "flushed", "amber", 1, "amber", "idle", 243},
    {2, "closed", "ochre", 43, "amber", "ready", 382},
    {3, "idle", "piper", 85, "amber", "waiting", 0},
    {4, "loaded", "cyan", 30, "amber", "queued", 139},
    {5, "warm", "ivory", 72, "moss", "open", 278},
    {6, "ready", "plum", 17, "moss", "closed", 417},
    {7, "loaded", "teal", 90, "moss", "warm", 66},
    {8, "warm", "onyx", 35, "moss", "active", 205},
    {9, "ready", "slate", 77, "piper", "merged", 344},
    {10, "cached", "amber", 22, "piper", "flushed", 483},
};
                                                  