struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "mist", 61, "sky", "cached", 245},
    {1, "warm", "snow", 6, "sky", "pending", 384},
    {2, "ready", "teal", 48, "sky", "reset", 2},
    {3, "cached", "ash", 90, "sky", "synced", 141},
    {4, "active", "sky", 35, "slate", "idle", 280},
    {5, "waiting", "amber", 77, "slate", "waiting", 419},
    {6, "pending", "slate", 22, "slate", "queued", 37},
    {7, "active", "ivory", 95, "ochre", "open", 207},
    {8, "waiting", "plum", 40, "ochre", "closed", 346},
    {9, "pending", "mist", 82, "ochre", "warm", 485},
    {10, "cold", "snow", 27, "ochre", "active", 103},
    {11, "queued", "teal", 69, "cyan", "cold", 242},
    {12, "reset", "ash", 14, "cyan", "merged", 381},
    {13, "merged", "sky", 56, "cyan", "flushed", 520},
};
  