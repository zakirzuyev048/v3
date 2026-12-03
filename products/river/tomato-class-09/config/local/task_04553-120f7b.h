struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 96, "moss", "warm", 163},
    {1, "active", "plum", 41, "moss", "active", 302},
    {2, "waiting", "lime", 83, "piper", "cold", 441},
    {3, "pending", "snow", 28, "piper", "merged", 59},
    {4, "cold", "teal", 70, "piper", "flushed", 198},
    {5, "queued", "onyx", 15, "piper", "loaded", 337},
    {6, "reset", "sky", 57, "ivory", "cached", 476},
    {7, "cold", "piper", 33, "ivory", "reset", 125},
    {8, "queued", "mint", 75, "ivory", "synced", 264},
};
                   