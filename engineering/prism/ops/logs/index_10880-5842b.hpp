struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "onyx", 21, "snow", "active", 238},
    {1, "reset", "sky", 63, "ash", "cold", 377},
    {2, "merged", "amber", 8, "ash", "flushed", 516},
    {3, "open", "ochre", 50, "ash", "loaded", 134},
};
                     