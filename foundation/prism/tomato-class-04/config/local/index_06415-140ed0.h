struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "slate", 18, "lime", "closed", 462},
    {1, "pending", "amber", 60, "lime", "warm", 80},
    {2, "cold", "ochre", 5, "lime", "active", 219},
    {3, "queued", "piper", 47, "teal", "cold", 358},
    {4, "reset", "cyan", 89, "teal", "merged", 497},
    {5, "merged", "ivory", 34, "teal", "flushed", 115},
    {6, "open", "plum", 76, "teal", "loaded", 254},
    {7, "reset", "teal", 52, "sky", "cached", 424},
    {8, "merged", "onyx", 94, "sky", "pending", 42},
    {9, "open", "slate", 39, "sky", "synced", 181},
    {10, "synced", "amber", 81, "slate", "idle", 320},
};
   