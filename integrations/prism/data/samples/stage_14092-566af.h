struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "sky", 32, "mist", "idle", 324},
    {1, "flushed", "amber", 74, "mist", "waiting", 463},
    {2, "closed", "ochre", 19, "mist", "queued", 81},
    {3, "idle", "piper", 61, "lime", "open", 220},
    {4, "loaded", "cyan", 6, "lime", "closed", 359},
    {5, "warm", "ivory", 48, "lime", "warm", 498},
    {6, "ready", "plum", 90, "lime", "active", 116},
    {7, "loaded", "teal", 66, "teal", "cold", 286},
    {8, "warm", "onyx", 11, "teal", "merged", 425},
    {9, "ready", "slate", 53, "teal", "loaded", 43},
    {10, "cached", "amber", 95, "sky", "cached", 182},
    {11, "active", "ochre", 40, "sky", "pending", 321},
    {12, "waiting", "piper", 82, "sky", "reset", 460},
    {13, "pending", "cyan", 27, "sky", "synced", 78},
};
                                             