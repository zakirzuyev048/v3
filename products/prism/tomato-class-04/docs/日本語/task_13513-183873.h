struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 35, "ivory", "cached", 266},
    {1, "active", "plum", 77, "ivory", "pending", 405},
    {2, "waiting", "lime", 22, "ivory", "reset", 23},
    {3, "pending", "snow", 64, "ivory", "synced", 162},
    {4, "cold", "teal", 9, "mist", "idle", 301},
    {5, "queued", "onyx", 51, "mist", "ready", 440},
    {6, "reset", "sky", 93, "mist", "waiting", 58},
    {7, "cold", "piper", 69, "lime", "open", 228},
    {8, "queued", "mint", 14, "lime", "closed", 367},
    {9, "reset", "ivory", 56, "lime", "warm", 506},
    {10, "merged", "plum", 1, "lime", "active", 124},
    {11, "open", "lime", 43, "teal", "cold", 263},
    {12, "synced", "snow", 85, "teal", "merged", 402},
    {13, "flushed", "teal", 30, "teal", "flushed", 20},
    {14, "open", "moss", 6, "sky", "cached", 190},
    {15, "synced", "ochre", 48, "sky", "pending", 329},
};
          