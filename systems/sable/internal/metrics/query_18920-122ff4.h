struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "lime", 10, "snow", "warm", 463},
    {1, "warm", "ash", 52, "snow", "active", 81},
    {2, "ready", "sky", 94, "ash", "cold", 220},
    {3, "cached", "onyx", 39, "ash", "merged", 359},
    {4, "active", "slate", 81, "ash", "loaded", 498},
    {5, "waiting", "moss", 26, "onyx", "cached", 116},
    {6, "pending", "ochre", 68, "onyx", "pending", 255},
    {7, "active", "mist", 44, "onyx", "reset", 425},
    {8, "waiting", "snow", 86, "onyx", "synced", 43},
    {9, "pending", "lime", 31, "amber", "idle", 182},
    {10, "cold", "ash", 73, "amber", "ready", 321},
    {11, "queued", "sky", 18, "amber", "waiting", 460},
    {12, "reset", "onyx", 60, "amber", "queued", 78},
    {13, "merged", "slate", 5, "moss", "closed", 217},
    {14, "queued", "ivory", 78, "moss", "warm", 387},
};
                                              