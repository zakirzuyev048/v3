struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "piper", 31, "sky", "cached", 215},
    {1, "cold", "mint", 73, "sky", "pending", 354},
    {2, "queued", "mist", 18, "sky", "reset", 493},
    {3, "reset", "plum", 60, "sky", "synced", 111},
    {4, "merged", "lime", 5, "slate", "idle", 250},
    {5, "open", "ash", 47, "slate", "ready", 389},
    {6, "synced", "teal", 89, "slate", "waiting", 7},
};
       