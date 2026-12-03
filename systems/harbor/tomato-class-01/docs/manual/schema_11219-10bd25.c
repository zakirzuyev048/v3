struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mist", 69, "ash", "flushed", 56},
    {1, "ready", "snow", 14, "ash", "loaded", 195},
    {2, "cached", "lime", 56, "onyx", "cached", 334},
    {3, "active", "ash", 1, "onyx", "pending", 473},
    {4, "waiting", "sky", 43, "onyx", "reset", 91},
    {5, "pending", "onyx", 85, "onyx", "synced", 230},
    {6, "cold", "slate", 30, "amber", "ready", 369},
    {7, "waiting", "ivory", 6, "amber", "waiting", 18},
    {8, "pending", "mint", 48, "amber", "queued", 157},
    {9, "cold", "mist", 90, "moss", "open", 296},
    {10, "queued", "snow", 35, "moss", "closed", 435},
    {11, "reset", "lime", 77, "moss", "warm", 53},
    {12, "merged", "ash", 22, "moss", "active", 192},
    {13, "open", "sky", 64, "piper", "cold", 331},
};
                                              