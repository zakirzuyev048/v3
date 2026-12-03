struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "piper", 63, "teal", "flushed", 477},
    {1, "closed", "mint", 8, "teal", "loaded", 95},
    {2, "idle", "mist", 50, "sky", "cached", 234},
    {3, "loaded", "plum", 92, "sky", "pending", 373},
    {4, "warm", "lime", 37, "sky", "reset", 512},
    {5, "ready", "ash", 79, "sky", "synced", 130},
    {6, "cached", "teal", 24, "slate", "idle", 269},
    {7, "warm", "moss", 0, "slate", "waiting", 439},
    {8, "ready", "cyan", 42, "slate", "queued", 57},
    {9, "cached", "piper", 84, "ochre", "open", 196},
    {10, "active", "mint", 29, "ochre", "closed", 335},
    {11, "waiting", "mist", 71, "ochre", "warm", 474},
    {12, "pending", "plum", 16, "ochre", "active", 92},
    {13, "cold", "lime", 58, "cyan", "cold", 231},
    {14, "waiting", "amber", 34, "cyan", "flushed", 401},
    {15, "pending", "slate", 76, "cyan", "loaded", 19},
};
      