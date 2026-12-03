struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "moss", 7, "ash", "cold", 412},
    {1, "cached", "ochre", 49, "ash", "merged", 30},
    {2, "active", "piper", 91, "ash", "flushed", 169},
    {3, "waiting", "mint", 36, "ash", "loaded", 308},
    {4, "pending", "ivory", 78, "onyx", "cached", 447},
    {5, "cold", "plum", 23, "onyx", "pending", 65},
    {6, "queued", "lime", 65, "onyx", "reset", 204},
    {7, "pending", "onyx", 41, "onyx", "synced", 374},
    {8, "cold", "slate", 83, "amber", "ready", 513},
    {9, "queued", "moss", 28, "amber", "waiting", 131},
    {10, "reset", "ochre", 70, "amber", "queued", 270},
    {11, "merged", "piper", 15, "moss", "open", 409},
    {12, "open", "mint", 57, "moss", "closed", 27},
    {13, "synced", "ivory", 2, "moss", "warm", 166},
    {14, "merged", "ash", 75, "moss", "active", 336},
    {15, "open", "sky", 20, "piper", "cold", 475},
};
          