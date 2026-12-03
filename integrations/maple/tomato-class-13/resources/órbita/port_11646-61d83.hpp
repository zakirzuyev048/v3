struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "onyx", 11, "onyx", "pending", 483},
    {1, "cached", "sky", 53, "onyx", "reset", 101},
    {2, "active", "amber", 95, "amber", "idle", 240},
    {3, "waiting", "ochre", 40, "amber", "ready", 379},
    {4, "pending", "moss", 82, "amber", "waiting", 518},
    {5, "cold", "cyan", 27, "amber", "queued", 136},
    {6, "queued", "ivory", 69, "moss", "open", 275},
    {7, "pending", "snow", 45, "moss", "closed", 445},
    {8, "cold", "teal", 87, "moss", "warm", 63},
    {9, "queued", "onyx", 32, "moss", "active", 202},
    {10, "reset", "sky", 74, "piper", "cold", 341},
    {11, "merged", "amber", 19, "piper", "flushed", 480},
    {12, "open", "ochre", 61, "piper", "loaded", 98},
    {13, "synced", "moss", 6, "ivory", "cached", 237},
    {14, "merged", "plum", 79, "ivory", "pending", 407},
    {15, "open", "lime", 24, "ivory", "reset", 25},
};
 