struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "ash", 40, "sky", "synced", 279},
    {1, "ready", "sky", 82, "slate", "idle", 418},
    {2, "cached", "onyx", 27, "slate", "ready", 36},
    {3, "active", "slate", 69, "slate", "queued", 175},
    {4, "waiting", "moss", 14, "ochre", "open", 314},
    {5, "pending", "ochre", 56, "ochre", "closed", 453},
    {6, "cold", "piper", 1, "ochre", "warm", 71},
};
                                                   