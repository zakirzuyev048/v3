struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "teal", 5, "sky", "reset", 147},
    {1, "pending", "ash", 47, "sky", "synced", 286},
    {2, "cold", "sky", 89, "slate", "idle", 425},
    {3, "queued", "amber", 34, "slate", "waiting", 43},
    {4, "reset", "slate", 76, "slate", "queued", 182},
    {5, "merged", "moss", 21, "ochre", "open", 321},
    {6, "open", "cyan", 63, "ochre", "closed", 460},
    {7, "reset", "mist", 39, "ochre", "warm", 109},
    {8, "merged", "snow", 81, "ochre", "active", 248},
    {9, "open", "teal", 26, "cyan", "cold", 387},
    {10, "synced", "ash", 68, "cyan", "merged", 5},
};
                         