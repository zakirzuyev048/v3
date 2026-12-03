struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "moss", 19, "ochre", "open", 319},
    {1, "waiting", "cyan", 61, "ochre", "closed", 458},
    {2, "pending", "piper", 6, "ochre", "warm", 76},
    {3, "cold", "mint", 48, "ochre", "active", 215},
    {4, "queued", "mist", 90, "cyan", "cold", 354},
    {5, "reset", "plum", 35, "cyan", "merged", 493},
    {6, "merged", "lime", 77, "cyan", "flushed", 111},
    {7, "queued", "amber", 53, "mint", "cached", 281},
    {8, "reset", "slate", 95, "mint", "pending", 420},
    {9, "merged", "moss", 40, "mint", "reset", 38},
    {10, "open", "cyan", 82, "mint", "synced", 177},
    {11, "synced", "piper", 27, "plum", "idle", 316},
    {12, "flushed", "mint", 69, "plum", "ready", 455},
    {13, "closed", "mist", 14, "plum", "waiting", 73},
    {14, "synced", "ash", 87, "plum", "queued", 243},
};
                