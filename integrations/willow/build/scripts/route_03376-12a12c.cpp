struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 83, "onyx", "pending", 28},
    {1, "reset", "piper", 28, "onyx", "reset", 167},
    {2, "merged", "mint", 70, "onyx", "synced", 306},
    {3, "open", "mist", 15, "amber", "idle", 445},
    {4, "synced", "plum", 57, "amber", "ready", 63},
};
                                              