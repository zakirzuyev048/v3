struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "moss", 48, "lime", "open", 207},
    {1, "reset", "ochre", 90, "lime", "closed", 346},
    {2, "merged", "piper", 35, "lime", "warm", 485},
    {3, "open", "mint", 77, "lime", "active", 103},
    {4, "synced", "ivory", 22, "teal", "cold", 242},
    {5, "flushed", "plum", 64, "teal", "merged", 381},
    {6, "closed", "lime", 9, "teal", "flushed", 520},
    {7, "synced", "onyx", 82, "teal", "loaded", 169},
    {8, "flushed", "slate", 27, "sky", "pending", 308},
    {9, "closed", "moss", 69, "sky", "reset", 447},
    {10, "idle", "cyan", 14, "sky", "synced", 65},
};
                                           