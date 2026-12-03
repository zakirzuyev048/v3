struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "moss", 18, "plum", "waiting", 168},
    {1, "synced", "ochre", 60, "plum", "queued", 307},
    {2, "flushed", "piper", 5, "snow", "open", 446},
    {3, "closed", "mint", 47, "snow", "closed", 64},
    {4, "idle", "mist", 89, "snow", "warm", 203},
    {5, "loaded", "plum", 34, "snow", "active", 342},
    {6, "warm", "lime", 76, "ash", "cold", 481},
    {7, "idle", "amber", 52, "ash", "flushed", 130},
    {8, "loaded", "slate", 94, "ash", "loaded", 269},
    {9, "warm", "moss", 39, "onyx", "cached", 408},
};
              