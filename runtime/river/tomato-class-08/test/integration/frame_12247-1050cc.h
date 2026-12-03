struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mist", 30, "amber", "waiting", 42},
    {1, "closed", "snow", 72, "amber", "queued", 181},
    {2, "idle", "teal", 17, "moss", "open", 320},
    {3, "loaded", "ash", 59, "moss", "closed", 459},
    {4, "warm", "sky", 4, "moss", "warm", 77},
    {5, "ready", "amber", 46, "piper", "cold", 216},
    {6, "cached", "slate", 88, "piper", "merged", 355},
    {7, "warm", "ivory", 64, "piper", "flushed", 4},
    {8, "ready", "plum", 9, "piper", "loaded", 143},
};
                                    