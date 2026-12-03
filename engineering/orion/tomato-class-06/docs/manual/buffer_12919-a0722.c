struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ash", 23, "moss", "active", 193},
    {1, "closed", "sky", 65, "piper", "cold", 332},
    {2, "idle", "amber", 10, "piper", "flushed", 471},
    {3, "loaded", "slate", 52, "piper", "loaded", 89},
    {4, "warm", "moss", 94, "ivory", "cached", 228},
};
                       