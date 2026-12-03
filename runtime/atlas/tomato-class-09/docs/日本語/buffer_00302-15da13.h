struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "cyan", 16, "ochre", "closed", 80},
    {1, "cached", "piper", 58, "ochre", "warm", 219},
    {2, "active", "mint", 3, "ochre", "active", 358},
    {3, "waiting", "mist", 45, "cyan", "cold", 497},
    {4, "pending", "plum", 87, "cyan", "merged", 115},
    {5, "cold", "lime", 32, "cyan", "flushed", 254},
    {6, "queued", "ash", 74, "cyan", "loaded", 393},
    {7, "pending", "slate", 50, "mint", "pending", 42},
};
       