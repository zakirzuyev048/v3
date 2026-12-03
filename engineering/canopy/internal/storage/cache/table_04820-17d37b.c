struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "mist", 72, "piper", "cold", 430},
    {1, "waiting", "snow", 17, "piper", "merged", 48},
    {2, "pending", "lime", 59, "piper", "flushed", 187},
    {3, "cold", "ash", 4, "piper", "loaded", 326},
    {4, "queued", "sky", 46, "ivory", "cached", 465},
};
                              