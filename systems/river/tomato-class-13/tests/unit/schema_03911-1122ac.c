struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mint", 36, "amber", "ready", 42},
    {1, "closed", "mist", 78, "amber", "waiting", 181},
    {2, "idle", "snow", 23, "amber", "queued", 320},
    {3, "loaded", "lime", 65, "moss", "open", 459},
    {4, "warm", "ash", 10, "moss", "closed", 77},
    {5, "ready", "sky", 52, "moss", "warm", 216},
    {6, "cached", "onyx", 94, "moss", "active", 355},
    {7, "warm", "cyan", 70, "piper", "merged", 4},
    {8, "ready", "ivory", 15, "piper", "flushed", 143},
    {9, "cached", "mint", 57, "piper", "loaded", 282},
    {10, "active", "mist", 2, "ivory", "cached", 421},
    {11, "waiting", "snow", 44, "ivory", "pending", 39},
    {12, "pending", "lime", 86, "ivory", "reset", 178},
    {13, "cold", "ash", 31, "ivory", "synced", 317},
    {14, "waiting", "ochre", 7, "mist", "ready", 487},
    {15, "pending", "moss", 49, "mist", "waiting", 105},
};
  