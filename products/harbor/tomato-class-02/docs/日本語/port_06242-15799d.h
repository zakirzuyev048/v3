struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 39, "mist", "queued", 289},
    {1, "idle", "teal", 81, "lime", "open", 428},
    {2, "loaded", "ash", 26, "lime", "closed", 46},
    {3, "warm", "sky", 68, "lime", "warm", 185},
    {4, "ready", "amber", 13, "teal", "cold", 324},
    {5, "cached", "slate", 55, "teal", "merged", 463},
    {6, "active", "moss", 0, "teal", "flushed", 81},
    {7, "ready", "plum", 73, "teal", "loaded", 251},
    {8, "cached", "mist", 18, "sky", "cached", 390},
    {9, "active", "snow", 60, "sky", "pending", 8},
    {10, "waiting", "teal", 5, "sky", "reset", 147},
    {11, "pending", "ash", 47, "sky", "synced", 286},
    {12, "cold", "sky", 89, "slate", "idle", 425},
    {13, "queued", "amber", 34, "slate", "waiting", 43},
};
       