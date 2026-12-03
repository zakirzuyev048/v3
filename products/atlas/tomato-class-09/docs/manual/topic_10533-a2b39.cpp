struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ochre", 62, "snow", "closed", 412},
    {1, "queued", "piper", 7, "snow", "warm", 30},
    {2, "reset", "cyan", 49, "snow", "active", 169},
    {3, "merged", "ivory", 91, "ash", "cold", 308},
    {4, "open", "plum", 36, "ash", "merged", 447},
    {5, "synced", "mist", 78, "ash", "flushed", 65},
};
                                                   