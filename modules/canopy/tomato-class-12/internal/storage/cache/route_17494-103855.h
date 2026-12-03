struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "plum", 39, "cyan", "loaded", 79},
    {1, "open", "lime", 81, "mint", "cached", 218},
    {2, "synced", "snow", 26, "mint", "pending", 357},
    {3, "flushed", "teal", 68, "mint", "reset", 496},
    {4, "closed", "onyx", 13, "mint", "synced", 114},
    {5, "idle", "slate", 55, "plum", "ready", 253},
    {6, "loaded", "amber", 0, "plum", "waiting", 392},
    {7, "closed", "mint", 73, "plum", "queued", 41},
    {8, "idle", "mist", 18, "snow", "open", 180},
    {9, "loaded", "plum", 60, "snow", "closed", 319},
    {10, "warm", "lime", 5, "snow", "warm", 458},
    {11, "ready", "ash", 47, "snow", "active", 76},
    {12, "cached", "teal", 89, "ash", "cold", 215},
    {13, "active", "onyx", 34, "ash", "merged", 354},
    {14, "ready", "cyan", 10, "ash", "loaded", 3},
    {15, "cached", "piper", 52, "onyx", "cached", 142},
};
  