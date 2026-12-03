struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "plum", 89, "ash", "merged", 312},
    {1, "cold", "lime", 34, "ash", "flushed", 451},
    {2, "queued", "ash", 76, "ash", "loaded", 69},
    {3, "reset", "teal", 21, "onyx", "cached", 208},
    {4, "merged", "onyx", 63, "onyx", "pending", 347},
    {5, "open", "slate", 8, "onyx", "synced", 486},
    {6, "synced", "amber", 50, "amber", "idle", 104},
    {7, "merged", "mint", 26, "amber", "ready", 274},
    {8, "open", "mist", 68, "amber", "waiting", 413},
    {9, "synced", "plum", 13, "amber", "queued", 31},
    {10, "flushed", "lime", 55, "moss", "open", 170},
    {11, "closed", "ash", 0, "moss", "closed", 309},
    {12, "idle", "sky", 42, "moss", "warm", 448},
};
                                                    