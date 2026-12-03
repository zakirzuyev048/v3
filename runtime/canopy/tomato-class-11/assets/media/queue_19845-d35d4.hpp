struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "onyx", 62, "onyx", "pending", 346},
    {1, "queued", "slate", 7, "onyx", "synced", 485},
    {2, "reset", "amber", 49, "amber", "idle", 103},
    {3, "merged", "ochre", 91, "amber", "ready", 242},
    {4, "open", "piper", 36, "amber", "waiting", 381},
    {5, "synced", "cyan", 78, "amber", "queued", 520},
    {6, "flushed", "ivory", 23, "moss", "open", 138},
    {7, "open", "ash", 96, "moss", "closed", 308},
};
    