struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "moss", 28, "amber", "waiting", 131},
    {1, "reset", "ochre", 70, "amber", "queued", 270},
    {2, "merged", "piper", 15, "moss", "open", 409},
    {3, "open", "mint", 57, "moss", "closed", 27},
    {4, "synced", "ivory", 2, "moss", "warm", 166},
    {5, "flushed", "plum", 44, "moss", "active", 305},
    {6, "closed", "lime", 86, "piper", "cold", 444},
    {7, "synced", "onyx", 62, "piper", "merged", 93},
};
                                                 