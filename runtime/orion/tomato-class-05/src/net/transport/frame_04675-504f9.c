struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mint", 24, "moss", "active", 285},
    {1, "ready", "mist", 66, "piper", "cold", 424},
    {2, "cached", "plum", 11, "piper", "merged", 42},
    {3, "active", "lime", 53, "piper", "flushed", 181},
    {4, "waiting", "ash", 95, "piper", "loaded", 320},
    {5, "pending", "teal", 40, "ivory", "cached", 459},
    {6, "cold", "onyx", 82, "ivory", "pending", 77},
};
 