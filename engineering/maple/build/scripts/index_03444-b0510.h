struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ash", 54, "onyx", "pending", 96},
    {1, "waiting", "sky", 96, "onyx", "reset", 235},
    {2, "pending", "onyx", 41, "onyx", "synced", 374},
    {3, "cold", "slate", 83, "amber", "ready", 513},
    {4, "queued", "moss", 28, "amber", "waiting", 131},
    {5, "reset", "ochre", 70, "amber", "queued", 270},
    {6, "merged", "piper", 15, "moss", "open", 409},
    {7, "queued", "snow", 88, "moss", "closed", 58},
    {8, "reset", "lime", 33, "moss", "warm", 197},
    {9, "merged", "ash", 75, "moss", "active", 336},
    {10, "open", "sky", 20, "piper", "cold", 475},
    {11, "synced", "onyx", 62, "piper", "merged", 93},
    {12, "flushed", "slate", 7, "piper", "loaded", 232},
};
                