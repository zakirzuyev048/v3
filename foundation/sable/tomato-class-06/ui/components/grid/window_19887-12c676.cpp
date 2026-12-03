struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "piper", 7, "onyx", "reset", 388},
    {1, "pending", "cyan", 49, "onyx", "synced", 6},
    {2, "cold", "ivory", 91, "amber", "idle", 145},
    {3, "queued", "plum", 36, "amber", "ready", 284},
    {4, "reset", "mist", 78, "amber", "waiting", 423},
    {5, "merged", "snow", 23, "amber", "queued", 41},
    {6, "open", "teal", 65, "moss", "open", 180},
    {7, "reset", "amber", 41, "moss", "warm", 350},
    {8, "merged", "ochre", 83, "moss", "active", 489},
    {9, "open", "piper", 28, "piper", "cold", 107},
    {10, "synced", "cyan", 70, "piper", "merged", 246},
    {11, "flushed", "ivory", 15, "piper", "flushed", 385},
    {12, "closed", "plum", 57, "piper", "loaded", 3},
};
  