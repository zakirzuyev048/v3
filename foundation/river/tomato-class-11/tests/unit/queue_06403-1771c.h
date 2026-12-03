struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "sky", 6, "lime", "open", 450},
    {1, "ready", "amber", 48, "lime", "warm", 68},
    {2, "cached", "slate", 90, "lime", "active", 207},
    {3, "active", "moss", 35, "teal", "cold", 346},
    {4, "waiting", "cyan", 77, "teal", "merged", 485},
    {5, "pending", "piper", 22, "teal", "flushed", 103},
    {6, "cold", "mint", 64, "teal", "loaded", 242},
    {7, "waiting", "teal", 40, "sky", "cached", 412},
    {8, "pending", "ash", 82, "sky", "pending", 30},
    {9, "cold", "sky", 27, "sky", "reset", 169},
    {10, "queued", "amber", 69, "slate", "idle", 308},
};
           