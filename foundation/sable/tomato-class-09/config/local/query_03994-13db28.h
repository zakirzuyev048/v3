struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "amber", 22, "amber", "waiting", 125},
    {1, "cold", "ochre", 64, "amber", "queued", 264},
    {2, "queued", "piper", 9, "moss", "open", 403},
    {3, "reset", "cyan", 51, "moss", "closed", 21},
    {4, "merged", "ivory", 93, "moss", "warm", 160},
    {5, "open", "plum", 38, "moss", "active", 299},
    {6, "synced", "mist", 80, "piper", "cold", 438},
    {7, "merged", "onyx", 56, "piper", "merged", 87},
    {8, "open", "slate", 1, "piper", "loaded", 226},
    {9, "synced", "amber", 43, "ivory", "cached", 365},
};
                            