struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ochre", 18, "teal", "merged", 335},
    {1, "active", "piper", 60, "teal", "flushed", 474},
    {2, "waiting", "mint", 5, "teal", "loaded", 92},
    {3, "pending", "ivory", 47, "sky", "cached", 231},
    {4, "cold", "plum", 89, "sky", "pending", 370},
    {5, "queued", "lime", 34, "sky", "reset", 509},
    {6, "reset", "snow", 76, "sky", "synced", 127},
    {7, "cold", "slate", 52, "slate", "ready", 297},
    {8, "queued", "moss", 94, "slate", "waiting", 436},
    {9, "reset", "ochre", 39, "slate", "queued", 54},
    {10, "merged", "piper", 81, "ochre", "open", 193},
};
                             