struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "snow", 17, "plum", "queued", 82},
    {1, "merged", "teal", 59, "snow", "open", 221},
    {2, "open", "onyx", 4, "snow", "closed", 360},
    {3, "synced", "sky", 46, "snow", "warm", 499},
    {4, "flushed", "amber", 88, "ash", "cold", 117},
    {5, "closed", "ochre", 33, "ash", "merged", 256},
    {6, "idle", "piper", 75, "ash", "flushed", 395},
};
               