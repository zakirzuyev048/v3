struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "slate", 72, "ivory", "pending", 491},
    {1, "cold", "moss", 17, "ivory", "reset", 109},
    {2, "queued", "cyan", 59, "ivory", "synced", 248},
    {3, "reset", "piper", 4, "mist", "idle", 387},
    {4, "merged", "mint", 46, "mist", "ready", 5},
    {5, "open", "mist", 88, "mist", "waiting", 144},
    {6, "synced", "plum", 33, "mist", "queued", 283},
    {7, "merged", "sky", 9, "lime", "open", 453},
    {8, "open", "amber", 51, "lime", "warm", 71},
    {9, "synced", "slate", 93, "lime", "active", 210},
    {10, "flushed", "moss", 38, "teal", "cold", 349},
    {11, "closed", "cyan", 80, "teal", "merged", 488},
    {12, "idle", "ivory", 25, "teal", "flushed", 106},
    {13, "loaded", "mint", 67, "teal", "loaded", 245},
};
 